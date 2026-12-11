#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static void xml_put_d69(char* out, size_t* o, const char* lit, size_t len) {
    for (size_t k = 0U; k < len; ++k) {
        out[*o] = lit[k];
        *o += 1U;
    }
}

xml_attr_escape_d69_err_t xml_attr_encode_d69(const char* in, size_t n, char* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return XML_ATTR_ESCAPE_D69_ERR_NULL;
    *out_len = 0U;
    if (in == NULL && n > 0U) return XML_ATTR_ESCAPE_D69_ERR_NULL;
    if (out == NULL && cap > 0U) return XML_ATTR_ESCAPE_D69_ERR_NULL;
    size_t need = n;
    for (size_t i = 0U; i < n; ++i) {
        unsigned char c = (unsigned char)in[i];
        if (c < 0x20U || c == 0x7FU) return XML_ATTR_ESCAPE_D69_ERR_INVALID;
        if (c == 38U) need += 4U;
        else if (c == 60U) need += 3U;
        else if (c == 62U) need += 3U;
        else if (c == 34U) need += 5U;
        else if (c == 39U) need += 5U;
    }
    if (need > cap) return XML_ATTR_ESCAPE_D69_ERR_BOUNDS;
    if (need == 0U) return XML_ATTR_ESCAPE_D69_OK;
    if (out == NULL) return XML_ATTR_ESCAPE_D69_ERR_BOUNDS;
    size_t o = 0U;
    for (size_t i = 0U; i < n; ++i) {
        unsigned char c = (unsigned char)in[i];
        if (c == 38U) xml_put_d69(out, &o, "&amp;", 5U);
        else if (c == 60U) xml_put_d69(out, &o, "&lt;", 4U);
        else if (c == 62U) xml_put_d69(out, &o, "&gt;", 4U);
        else if (c == 34U) xml_put_d69(out, &o, "&quot;", 6U);
        else if (c == 39U) xml_put_d69(out, &o, "&apos;", 6U);
        else out[o++] = (char)c;
    }
    *out_len = o;
    return XML_ATTR_ESCAPE_D69_OK;
}
