#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static int32_t b58_digit_d68(char c) {
    if (c >= '1' && c <= '9') return (int32_t)(c - '1');
    if (c >= 'A' && c <= 'H') return (int32_t)(c - 'A') + 9;
    if (c >= 'J' && c <= 'N') return (int32_t)(c - 'J') + 17;
    if (c >= 'P' && c <= 'Z') return (int32_t)(c - 'P') + 22;
    if (c >= 'a' && c <= 'k') return (int32_t)(c - 'a') + 33;
    if (c >= 'm' && c <= 'z') return (int32_t)(c - 'm') + 44;
    return -1;
}

base58_decode_d68_err_t b58_decode_d68(const char* s, size_t n, uint8_t* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return BASE58_DECODE_D68_ERR_NULL;
    *out_len = 0U;
    if (s == NULL && n > 0U) return BASE58_DECODE_D68_ERR_NULL;
    if (out == NULL && cap > 0U) return BASE58_DECODE_D68_ERR_NULL;
    uint8_t acc[BASE58_DECODE_D68_ACC];
    memset(acc, 0, sizeof(acc));
    size_t olen = 0U;
    size_t lead = 0U;
    for (size_t i = 0U; i < n; ++i) {
        int32_t d = b58_digit_d68(s[i]);
        if (d < 0) return BASE58_DECODE_D68_ERR_INVALID;
        if (i == lead && s[i] == '1') lead += 1U;
        uint32_t carry = (uint32_t)d;
        for (size_t j = 0U; j < olen; ++j) {
            uint32_t sum = (uint32_t)acc[j] * 58U + carry;
            acc[j] = (uint8_t)(sum & 0xFFU);
            carry = sum >> 8;
        }
        while (carry > 0U) {
            if (olen >= BASE58_DECODE_D68_ACC) return BASE58_DECODE_D68_ERR_BOUNDS;
            acc[olen] = (uint8_t)(carry & 0xFFU);
            olen += 1U;
            carry >>= 8;
        }
    }
    size_t total = lead + olen;
    if (total > cap) return BASE58_DECODE_D68_ERR_BOUNDS;
    for (size_t k = 0U; k < lead; ++k) out[k] = 0U;
    for (size_t k = 0U; k < olen; ++k) out[lead + k] = acc[olen - 1U - k];
    *out_len = total;
    return BASE58_DECODE_D68_OK;
}
