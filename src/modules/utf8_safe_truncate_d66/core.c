#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static int ust_step_d66(const uint8_t* s, size_t n, size_t i, size_t* used) {
    uint8_t b0 = s[i];
    if (b0 < 0x80) {
        *used = 1U;
        return 1;
    }
    size_t len = 0U;
    uint32_t v = 0U;
    if (b0 >= 0xC2 && b0 <= 0xDF) {
        len = 2U;
        v = (uint32_t)(b0 & 0x1F);
    } else if (b0 >= 0xE0 && b0 <= 0xEF) {
        len = 3U;
        v = (uint32_t)(b0 & 0x0F);
    } else if (b0 >= 0xF0 && b0 <= 0xF4) {
        len = 4U;
        v = (uint32_t)(b0 & 0x07);
    } else {
        return 0;
    }
    if (i + len > n) return 0;
    for (size_t k = 1U; k < len; ++k) {
        uint8_t bk = s[i + k];
        if ((bk & 0xC0) != 0x80) return 0;
        v = (v << 6) | (uint32_t)(bk & 0x3F);
    }
    if (len == 2U && v < 0x80U) return 0;
    if (len == 3U && v < 0x800U) return 0;
    if (len == 4U && v < 0x10000U) return 0;
    if (v > 0x10FFFFU) return 0;
    if (v >= 0xD800U && v <= 0xDFFFU) return 0;
    *used = len;
    return 1;
}

size_t ust_valid_prefix_d66(const uint8_t* in, size_t n) {
    if (in == NULL) return 0U;
    size_t i = 0U;
    while (i < n) {
        size_t used = 0U;
        if (!ust_step_d66(in, n, i, &used)) break;
        i += used;
    }
    return i;
}

utf8_safe_truncate_d66_err_t ust_truncate_d66(const uint8_t* in, size_t n, size_t budget, size_t* out_len, bool* complete) {
    if (out_len == NULL) return UTF8_SAFE_TRUNCATE_D66_ERR_NULL;
    *out_len = 0U;
    if (complete != NULL) *complete = false;
    if (in == NULL && n > 0U) return UTF8_SAFE_TRUNCATE_D66_ERR_NULL;
    size_t vp = ust_valid_prefix_d66(in, n);
    size_t lim = n;
    if (budget < lim) lim = budget;
    if (vp < lim) lim = vp;
    while (lim > 0U && lim < vp) {
        if ((in[lim] & 0xC0) != 0x80) break;
        lim -= 1U;
    }
    *out_len = lim;
    if (complete != NULL) *complete = (lim == n);
    return UTF8_SAFE_TRUNCATE_D66_OK;
}
