#include "interface.h"
#include <math.h>
#include <string.h>

utf16_surrogate_validate_d71_err_t utf16_surrogate_validate_d71_validate(const uint16_t* units, size_t n, utf16_surrogate_validate_d71_stats_t* out) {
    if (out == NULL) return UTF16_SURROGATE_VALIDATE_D71_ERR_NULL;
    out->codepoints = 0U;
    out->surrogates = 0U;
    if (units == NULL && n > 0U) return UTF16_SURROGATE_VALIDATE_D71_ERR_NULL;
    if (n > UTF16_SURROGATE_VALIDATE_D71_MAX_UNITS) return UTF16_SURROGATE_VALIDATE_D71_ERR_BOUNDS;
    size_t i = 0U;
    size_t codepoints = 0U;
    size_t surrogates = 0U;
    while (i < n) {
        uint16_t unit = units[i];
        if (unit >= 0xD800U && unit <= 0xDBFFU) {
            if (i + 1U >= n) return UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID;
            uint16_t low = units[i + 1U];
            if (low < 0xDC00U || low > 0xDFFFU) return UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID;
            codepoints += 1U;
            surrogates += 1U;
            i += 2U;
        } else if (unit >= 0xDC00U && unit <= 0xDFFFU) {
            return UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID;
        } else {
            codepoints += 1U;
            i += 1U;
        }
    }
    out->codepoints = codepoints;
    out->surrogates = surrogates;
    return UTF16_SURROGATE_VALIDATE_D71_OK;
}
