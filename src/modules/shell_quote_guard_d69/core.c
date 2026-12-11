#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

shell_quote_guard_d69_err_t shq_encode_d69(const char* in, size_t n, char* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return SHELL_QUOTE_GUARD_D69_ERR_NULL;
    *out_len = 0U;
    if (in == NULL && n > 0U) return SHELL_QUOTE_GUARD_D69_ERR_NULL;
    if (out == NULL && cap > 0U) return SHELL_QUOTE_GUARD_D69_ERR_NULL;
    size_t quotes = 0U;
    for (size_t i = 0U; i < n; ++i) {
        if (in[i] == (char)0) return SHELL_QUOTE_GUARD_D69_ERR_INVALID;
        if (in[i] == (char)39) quotes += 1U;
    }
    size_t need = n + 3U * quotes + 2U;
    if (need > cap) return SHELL_QUOTE_GUARD_D69_ERR_BOUNDS;
    if (out == NULL) return SHELL_QUOTE_GUARD_D69_ERR_BOUNDS;
    size_t o = 0U;
    out[o++] = (char)39;
    for (size_t i = 0U; i < n; ++i) {
        char c = in[i];
        if (c == (char)39) {
            out[o++] = (char)39;
            out[o++] = (char)92;
            out[o++] = (char)39;
            out[o++] = (char)39;
        } else {
            out[o++] = c;
        }
    }
    out[o++] = (char)39;
    *out_len = o;
    return SHELL_QUOTE_GUARD_D69_OK;
}
