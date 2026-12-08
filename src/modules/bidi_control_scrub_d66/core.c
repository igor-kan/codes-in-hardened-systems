#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static int bcs_decode_d66(const uint8_t* s, size_t n, size_t i, uint32_t* cp, size_t* used) {
    uint8_t b0 = s[i];
    if (b0 < 0x80) {
        *cp = (uint32_t)b0;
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
    *cp = v;
    *used = len;
    return 1;
}

static bool bcs_is_format_d66(uint32_t cp) {
    if (cp >= 0x202AU && cp <= 0x202EU) return true;
    if (cp >= 0x2066U && cp <= 0x2069U) return true;
    if (cp == 0x200EU || cp == 0x200FU || cp == 0x061CU) return true;
    if (cp == 0x200BU || cp == 0x200CU || cp == 0x200DU) return true;
    if (cp == 0x2060U || cp == 0xFEFFU) return true;
    return false;
}

bidi_control_scrub_d66_err_t bcs_scrub_d66(const uint8_t* in, size_t n, uint8_t* out, size_t cap, size_t* out_len, uint32_t* removed) {
    if (out_len == NULL) return BIDI_CONTROL_SCRUB_D66_ERR_NULL;
    *out_len = 0U;
    if (removed != NULL) *removed = 0U;
    if (in == NULL && n > 0U) return BIDI_CONTROL_SCRUB_D66_ERR_NULL;
    if (out == NULL && cap > 0U) return BIDI_CONTROL_SCRUB_D66_ERR_NULL;
    size_t o = 0U;
    size_t i = 0U;
    while (i < n) {
        uint32_t cp = 0U;
        size_t used = 0U;
        if (!bcs_decode_d66(in, n, i, &cp, &used)) return BIDI_CONTROL_SCRUB_D66_ERR_INVALID;
        if (bcs_is_format_d66(cp)) {
            if (removed != NULL) *removed += 1U;
        } else {
            if (o + used > cap) return BIDI_CONTROL_SCRUB_D66_ERR_BOUNDS;
            memcpy(out + o, in + i, used);
            o += used;
        }
        i += used;
    }
    *out_len = o;
    return BIDI_CONTROL_SCRUB_D66_OK;
}
