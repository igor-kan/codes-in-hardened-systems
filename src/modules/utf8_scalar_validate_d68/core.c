#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static bool u8v_cont_d68(uint8_t b) {
    return (b & 0xC0U) == 0x80U;
}

utf8_scalar_validate_d68_err_t u8v_scan_d68(const uint8_t* s, size_t n, size_t* bad) {
    if (bad != NULL) *bad = 0U;
    if (s == NULL && n > 0U) return UTF8_SCALAR_VALIDATE_D68_ERR_NULL;
    size_t i = 0U;
    while (i < n) {
        uint8_t b = s[i];
        if (b < 0x80U) { i += 1U; continue; }
        uint32_t len;
        uint32_t cp;
        if (b >= 0xC2U && b <= 0xDFU) {
            len = 2U;
            cp = (uint32_t)(b & 0x1FU);
        } else if (b >= 0xE0U && b <= 0xEFU) {
            len = 3U;
            cp = (uint32_t)(b & 0x0FU);
        } else if (b >= 0xF0U && b <= 0xF4U) {
            len = 4U;
            cp = (uint32_t)(b & 0x07U);
        } else {
            if (bad != NULL) *bad = i;
            return UTF8_SCALAR_VALIDATE_D68_ERR_INVALID;
        }
        if (i + (size_t)len > n) {
            if (bad != NULL) *bad = i;
            return UTF8_SCALAR_VALIDATE_D68_ERR_INVALID;
        }
        for (uint32_t k = 1U; k < len; ++k) {
            uint8_t c = s[i + (size_t)k];
            if (!u8v_cont_d68(c)) {
                if (bad != NULL) *bad = i;
                return UTF8_SCALAR_VALIDATE_D68_ERR_INVALID;
            }
            cp = (cp << 6) | (uint32_t)(c & 0x3FU);
        }
        if ((len == 2U && cp < 0x80U) || (len == 3U && cp < 0x800U) || (len == 4U && cp < 0x10000U)) {
            if (bad != NULL) *bad = i;
            return UTF8_SCALAR_VALIDATE_D68_ERR_INVALID;
        }
        if (cp > 0x10FFFFU || (cp >= 0xD800U && cp <= 0xDFFFU)) {
            if (bad != NULL) *bad = i;
            return UTF8_SCALAR_VALIDATE_D68_ERR_INVALID;
        }
        i += (size_t)len;
    }
    return UTF8_SCALAR_VALIDATE_D68_OK;
}
