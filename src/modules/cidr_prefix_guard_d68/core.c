#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static bool cidr_digit_d68(char c) {
    return c >= '0' && c <= '9';
}

static bool cidr_octet_d68(const char* s, size_t n, size_t* pos, uint32_t* out) {
    size_t p = *pos;
    if (p >= n || !cidr_digit_d68(s[p])) return false;
    size_t start = p;
    uint32_t v = 0U;
    while (p < n && cidr_digit_d68(s[p])) {
        v = v * 10U + (uint32_t)(s[p] - '0');
        if (v > 255U) return false;
        p += 1U;
        if (p - start > 3U) return false;
    }
    *pos = p;
    *out = v;
    return true;
}

cidr_prefix_guard_d68_err_t cidr_parse_d68(const char* s, size_t n, cidr_d68_t* out) {
    if (out == NULL) return CIDR_PREFIX_GUARD_D68_ERR_NULL;
    if (s == NULL && n > 0U) return CIDR_PREFIX_GUARD_D68_ERR_NULL;
    size_t p = 0U;
    uint32_t oct[4] = {0U, 0U, 0U, 0U};
    for (uint32_t k = 0U; k < 4U; ++k) {
        if (!cidr_octet_d68(s, n, &p, &oct[k])) return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
        if (k < 3U) {
            if (p >= n || s[p] != '.') return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
            p += 1U;
        }
    }
    if (p >= n || s[p] != '/') return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
    p += 1U;
    size_t ps = p;
    uint32_t plen = 0U;
    while (p < n && cidr_digit_d68(s[p])) {
        plen = plen * 10U + (uint32_t)(s[p] - '0');
        if (plen > 32U) return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
        p += 1U;
        if (p - ps > 2U) return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
    }
    if (p == ps) return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
    if (p != n) return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
    uint32_t ip = (oct[0] << 24) | (oct[1] << 16) | (oct[2] << 8) | oct[3];
    uint32_t mask = (plen == 0U) ? 0U : (0xFFFFFFFFU << (32U - plen));
    out->network = ip & mask;
    out->mask = mask;
    out->prefix = (uint8_t)plen;
    return CIDR_PREFIX_GUARD_D68_OK;
}

bool cidr_match_d68(const cidr_d68_t* c, uint32_t addr) {
    if (c == NULL) return false;
    return (addr & c->mask) == c->network;
}
