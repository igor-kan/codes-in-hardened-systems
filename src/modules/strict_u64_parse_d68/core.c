#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

strict_u64_parse_d68_err_t u64p_parse_d68(const char* s, size_t n, uint64_t* out) {
    if (out == NULL) return STRICT_U64_PARSE_D68_ERR_NULL;
    if (s == NULL && n > 0U) return STRICT_U64_PARSE_D68_ERR_NULL;
    if (n == 0U) return STRICT_U64_PARSE_D68_ERR_INVALID;
    size_t i = 0U;
    uint32_t base = 10U;
    if (n >= 2U && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
        base = 16U;
        i = 2U;
    }
    if (i >= n) return STRICT_U64_PARSE_D68_ERR_INVALID;
    uint64_t acc = 0ULL;
    for (; i < n; ++i) {
        char c = s[i];
        uint32_t d;
        if (c >= '0' && c <= '9') d = (uint32_t)(c - '0');
        else if (base == 16U && c >= 'a' && c <= 'f') d = (uint32_t)(c - 'a') + 10U;
        else if (base == 16U && c >= 'A' && c <= 'F') d = (uint32_t)(c - 'A') + 10U;
        else return STRICT_U64_PARSE_D68_ERR_INVALID;
        if (acc > (UINT64_MAX - (uint64_t)d) / (uint64_t)base) return STRICT_U64_PARSE_D68_ERR_OVERFLOW;
        acc = acc * (uint64_t)base + (uint64_t)d;
    }
    *out = acc;
    return STRICT_U64_PARSE_D68_OK;
}
