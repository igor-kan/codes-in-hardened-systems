#include "interface.h"
#include <math.h>
#include <string.h>

static int bounded_hex_nibble_d70(char c) {
    if (c >= '0' && c <= '9') return (int)(c - '0');
    if (c >= 'a' && c <= 'f') return (int)(c - 'a') + 10;
    if (c >= 'A' && c <= 'F') return (int)(c - 'A') + 10;
    return -1;
}

bounded_hex_decode_d70_err_t bounded_hex_decode_d70_decode(const char* in, size_t n, uint8_t* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return BOUNDED_HEX_DECODE_D70_ERR_NULL;
    *out_len = 0U;
    if (in == NULL && n > 0U) return BOUNDED_HEX_DECODE_D70_ERR_NULL;
    if (out == NULL && cap > 0U) return BOUNDED_HEX_DECODE_D70_ERR_NULL;
    if ((n % 2U) != 0U) return BOUNDED_HEX_DECODE_D70_ERR_INVALID;
    size_t need = n / 2U;
    if (need > BOUNDED_HEX_DECODE_D70_MAX_BYTES) return BOUNDED_HEX_DECODE_D70_ERR_BOUNDS;
    if (need > cap) return BOUNDED_HEX_DECODE_D70_ERR_BOUNDS;
    for (size_t i = 0U; i < need; ++i) {
        int hi = bounded_hex_nibble_d70(in[i * 2U]);
        int lo = bounded_hex_nibble_d70(in[i * 2U + 1U]);
        if (hi < 0 || lo < 0) return BOUNDED_HEX_DECODE_D70_ERR_INVALID;
        out[i] = (uint8_t)((hi << 4) | lo);
    }
    *out_len = need;
    return BOUNDED_HEX_DECODE_D70_OK;
}
