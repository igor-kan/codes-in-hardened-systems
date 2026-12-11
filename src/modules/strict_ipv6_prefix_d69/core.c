#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static int ipv6_hex_d69(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

strict_ipv6_prefix_d69_err_t ipv6_parse_d69(const char* s, size_t n, ipv6_prefix_d69_t* out) {
    if (out == NULL) return STRICT_IPV6_PREFIX_D69_ERR_NULL;
    if (s == NULL && n > 0U) return STRICT_IPV6_PREFIX_D69_ERR_NULL;
    uint16_t groups[8];
    int ng = 0;
    int compress = -1;
    size_t i = 0U;
    while (i < n && s[i] != '/') {
        char c = s[i];
        if (c == ':') {
            if (i + 1U < n && s[i + 1U] == ':') {
                if (compress >= 0) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
                compress = ng;
                i += 2U;
                if (i >= n || s[i] == '/') break;
                continue;
            }
            return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
        }
        if (ng >= 8) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
        uint32_t val = 0U;
        int digits = 0;
        while (i < n && s[i] != ':' && s[i] != '/') {
            int h = ipv6_hex_d69(s[i]);
            if (h < 0) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
            val = (val << 4) | (uint32_t)h;
            digits += 1;
            if (digits > 4) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
            i += 1U;
        }
        if (digits == 0) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
        groups[ng] = (uint16_t)val;
        ng += 1;
        if (i < n && s[i] == ':' && !(i + 1U < n && s[i + 1U] == ':')) {
            i += 1U;
            if (i >= n || s[i] == '/') return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
        }
    }
    if (compress >= 0) {
        if (ng > 7) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
    } else if (ng != 8) {
        return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
    }
    uint16_t full[8];
    int idx = 0;
    if (compress >= 0) {
        for (int k = 0; k < compress; ++k) { full[idx] = groups[k]; idx += 1; }
        int zeros = 8 - ng;
        for (int k = 0; k < zeros; ++k) { full[idx] = 0U; idx += 1; }
        for (int k = compress; k < ng; ++k) { full[idx] = groups[k]; idx += 1; }
    } else {
        for (int k = 0; k < 8; ++k) { full[idx] = groups[k]; idx += 1; }
    }
    uint32_t words[4] = {0U, 0U, 0U, 0U};
    for (int w = 0; w < 4; ++w) {
        words[w] = ((uint32_t)full[2 * w] << 16) | (uint32_t)full[2 * w + 1];
    }
    uint32_t plen = 128U;
    if (i < n && s[i] == '/') {
        i += 1U;
        size_t start = i;
        uint32_t p = 0U;
        while (i < n && s[i] >= '0' && s[i] <= '9') {
            p = p * 10U + (uint32_t)(s[i] - '0');
            if (p > 128U) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
            i += 1U;
            if (i - start > 3U) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
        }
        if (i == start) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
        if (i != n) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
        plen = p;
    }
    if (i != n) return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
    out->prefix = (uint8_t)plen;
    for (int w = 0; w < 4; ++w) out->words[w] = words[w];
    return STRICT_IPV6_PREFIX_D69_OK;
}

bool ipv6_match_d69(const ipv6_prefix_d69_t* p, const uint32_t addr[4]) {
    if (p == NULL || addr == NULL) return false;
    uint32_t prefix = p->prefix;
    for (int w = 0; w < 4; ++w) {
        uint32_t base = (uint32_t)w * 32U;
        uint32_t mask;
        if (prefix <= base) mask = 0U;
        else if (prefix >= base + 32U) mask = 0xFFFFFFFFU;
        else mask = 0xFFFFFFFFU << (32U - (prefix - base));
        if ((addr[w] & mask) != (p->words[w] & mask)) return false;
    }
    return true;
}
