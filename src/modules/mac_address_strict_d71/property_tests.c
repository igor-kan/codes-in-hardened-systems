#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(mac_address_strict_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (size_t t = 0U; t < 24U; ++t) {
        mac_address_strict_d71_t src;
        mac_address_strict_d71_t dst;
        assert(mac_address_strict_d71_init(&src) == MAC_ADDRESS_STRICT_D71_OK);
        for (size_t i = 0U; i < 6U; ++i) src.octets[i] = (uint8_t)(t * 37U + i * 29U + 1U);
        src.separator = (t % 2U == 0U) ? ':' : '-';
        char buf[24];
        size_t ol = 0U;
        assert(mac_address_strict_d71_format(&src, buf, sizeof(buf), &ol) == MAC_ADDRESS_STRICT_D71_OK);
        assert(ol == 17U);
        assert(mac_address_strict_d71_parse(&dst, buf, ol) == MAC_ADDRESS_STRICT_D71_OK);
        assert(dst.separator == src.separator);
        assert(memcmp(dst.octets, src.octets, 6U) == 0);
    }
    return 0;
}
