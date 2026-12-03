#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static int32_t pct_hex_d65(char c) {
    if (c >= '0' && c <= '9') return (int32_t)(c - '0');
    if (c >= 'a' && c <= 'f') return (int32_t)(c - 'a') + 10;
    if (c >= 'A' && c <= 'F') return (int32_t)(c - 'A') + 10;
    return -1;
}

percent_decode_d65_err_t pct_decode_d65(const char* in, size_t n, uint8_t* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return PERCENT_DECODE_D65_ERR_NULL;
    *out_len = 0U;
    if (in == NULL && n > 0U) return PERCENT_DECODE_D65_ERR_NULL;
    if (out == NULL && cap > 0U) return PERCENT_DECODE_D65_ERR_NULL;
    size_t o = 0U;
    for (size_t i = 0U; i < n; ++i) {
        if (in[i] == '%') {
            if (i + 2U >= n) return PERCENT_DECODE_D65_ERR_INVALID;
            int32_t hi = pct_hex_d65(in[i + 1U]);
            int32_t lo = pct_hex_d65(in[i + 2U]);
            if (hi < 0 || lo < 0) return PERCENT_DECODE_D65_ERR_INVALID;
            if (o >= cap) return PERCENT_DECODE_D65_ERR_BOUNDS;
            out[o] = (uint8_t)((hi << 4) | lo);
            o += 1U;
            i += 2U;
        } else {
            if (o >= cap) return PERCENT_DECODE_D65_ERR_BOUNDS;
            out[o] = (uint8_t)in[i];
            o += 1U;
        }
    }
    *out_len = o;
    return PERCENT_DECODE_D65_OK;
}
