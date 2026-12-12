#include "interface.h"
#include <math.h>
#include <string.h>

strict_octal_mode_d70_err_t strict_octal_mode_d70_parse(const char* in, size_t n, octal_mode_d70_t* out) {
    if (out == NULL) return STRICT_OCTAL_MODE_D70_ERR_NULL;
    out->mode = 0U;
    out->digits = 0U;
    if (in == NULL && n > 0U) return STRICT_OCTAL_MODE_D70_ERR_NULL;
    if (n < 1U || n > 4U) return STRICT_OCTAL_MODE_D70_ERR_BOUNDS;
    uint32_t value = 0U;
    for (size_t i = 0U; i < n; ++i) {
        char c = in[i];
        if (c < '0' || c > '7') return STRICT_OCTAL_MODE_D70_ERR_INVALID;
        value = (value << 3) | (uint32_t)(c - '0');
    }
    if (value > 07777U) return STRICT_OCTAL_MODE_D70_ERR_BOUNDS;
    out->mode = value;
    out->digits = (uint8_t)n;
    return STRICT_OCTAL_MODE_D70_OK;
}
