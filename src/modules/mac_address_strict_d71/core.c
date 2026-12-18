#include "interface.h"
#include <math.h>
#include <string.h>

static int mac_nibble_d71(char c) {
    if (c >= '0' && c <= '9') return (int)(c - '0');
    if (c >= 'a' && c <= 'f') return (int)(c - 'a') + 10;
    if (c >= 'A' && c <= 'F') return (int)(c - 'A') + 10;
    return -1;
}

mac_address_strict_d71_err_t mac_address_strict_d71_init(mac_address_strict_d71_t* addr) {
    if (addr == NULL) return MAC_ADDRESS_STRICT_D71_ERR_NULL;
    for (size_t i = 0U; i < 6U; ++i) addr->octets[i] = 0U;
    addr->separator = ':';
    return MAC_ADDRESS_STRICT_D71_OK;
}

mac_address_strict_d71_err_t mac_address_strict_d71_parse(mac_address_strict_d71_t* addr, const char* in, size_t n) {
    if (addr == NULL) return MAC_ADDRESS_STRICT_D71_ERR_NULL;
    for (size_t i = 0U; i < 6U; ++i) addr->octets[i] = 0U;
    addr->separator = ':';
    if (in == NULL) return MAC_ADDRESS_STRICT_D71_ERR_NULL;
    if (n != MAC_ADDRESS_STRICT_D71_LENGTH) return MAC_ADDRESS_STRICT_D71_ERR_BOUNDS;
    char sep = in[2];
    if (sep != ':' && sep != '-') return MAC_ADDRESS_STRICT_D71_ERR_INVALID;
    for (size_t i = 0U; i < 6U; ++i) {
        size_t pos = i * 3U;
        if (i > 0U && in[pos - 1U] != sep) return MAC_ADDRESS_STRICT_D71_ERR_INVALID;
        int hi = mac_nibble_d71(in[pos]);
        int lo = mac_nibble_d71(in[pos + 1U]);
        if (hi < 0 || lo < 0) return MAC_ADDRESS_STRICT_D71_ERR_INVALID;
        addr->octets[i] = (uint8_t)((hi << 4) | lo);
    }
    addr->separator = sep;
    return MAC_ADDRESS_STRICT_D71_OK;
}

mac_address_strict_d71_err_t mac_address_strict_d71_format(const mac_address_strict_d71_t* addr, char* out, size_t cap, size_t* out_len) {
    if (addr == NULL || out == NULL || out_len == NULL) return MAC_ADDRESS_STRICT_D71_ERR_NULL;
    *out_len = 0U;
    if (cap < MAC_ADDRESS_STRICT_D71_LENGTH) return MAC_ADDRESS_STRICT_D71_ERR_BOUNDS;
    static const char hex[17] = "0123456789ABCDEF";
    char sep = (addr->separator == '-') ? '-' : ':';
    size_t o = 0U;
    for (size_t i = 0U; i < 6U; ++i) {
        if (i > 0U) out[o++] = sep;
        uint8_t b = addr->octets[i];
        out[o++] = hex[(b >> 4) & 0x0FU];
        out[o++] = hex[b & 0x0FU];
    }
    *out_len = o;
    return MAC_ADDRESS_STRICT_D71_OK;
}
