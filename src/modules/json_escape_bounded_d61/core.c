#include "interface.h"
#include <math.h>
#include <string.h>

static const char json_hex_lut_d61[16] = {
    '0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'
};
static const char json_quote_esc_d61[2] = {'\\', '"'};
static bool json_put_d61(char* out, size_t cap, size_t* w, const char* src, size_t len) {
    if (*w + len > cap) return false;
    memcpy(out + *w, src, len);
    *w += len;
    return true;
}
bool json_escape_bounded_d61(const char* in, size_t n, char* out, size_t cap, size_t* out_len) {
    if (in == NULL || out == NULL || out_len == NULL) return false;
    size_t w = 0U;
    for (size_t i = 0; i < n; ++i) {
        unsigned char c = (unsigned char)in[i];
        switch (c) {
            case '"':
                if (!json_put_d61(out, cap, &w, json_quote_esc_d61, 2U)) return false;
                break;
            case '\\':
                if (!json_put_d61(out, cap, &w, "\\\\", 2U)) return false;
                break;
            case '\n':
                if (!json_put_d61(out, cap, &w, "\\n", 2U)) return false;
                break;
            case '\r':
                if (!json_put_d61(out, cap, &w, "\\r", 2U)) return false;
                break;
            case '\t':
                if (!json_put_d61(out, cap, &w, "\\t", 2U)) return false;
                break;
            default:
                if (c < 0x20U) {
                    char esc[6];
                    esc[0] = '\\';
                    esc[1] = 'u';
                    esc[2] = '0';
                    esc[3] = '0';
                    esc[4] = json_hex_lut_d61[c >> 4];
                    esc[5] = json_hex_lut_d61[c & 0x0FU];
                    if (!json_put_d61(out, cap, &w, esc, 6U)) return false;
                } else {
                    if (!json_put_d61(out, cap, &w, (const char*)&in[i], 1U)) return false;
                }
                break;
        }
    }
    *out_len = w;
    return true;
}
