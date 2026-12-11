#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(strict_ipv6_prefix_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint32_t pfx = 0U; pfx <= 128U; pfx += 16U) {
        ipv6_prefix_d69_t p;
        p.prefix = (uint8_t)pfx;
        p.words[0] = 0xAABBCCDDU; p.words[1] = 0x11223344U;
        p.words[2] = 0x55667788U; p.words[3] = 0x99AABBCCU;
        assert(ipv6_match_d69(&p, p.words));
        uint32_t other[4];
        for (int w = 0; w < 4; ++w) {
            uint32_t base = (uint32_t)w * 32U;
            uint32_t mask;
            if (pfx <= base) mask = 0U;
            else if (pfx >= base + 32U) mask = 0xFFFFFFFFU;
            else mask = 0xFFFFFFFFU << (32U - (pfx - base));
            other[w] = (p.words[w] & mask) | (~mask & 0xDEADBEEFU);
        }
        assert(ipv6_match_d69(&p, other));
        if (pfx > 0U && (pfx % 32U) != 0U) {
            uint32_t w = (pfx - 1U) / 32U;
            uint32_t bit = 32U - (pfx - w * 32U);
            other[0] = p.words[0]; other[1] = p.words[1];
            other[2] = p.words[2]; other[3] = p.words[3];
            other[w] ^= (1U << bit);
            assert(!ipv6_match_d69(&p, other));
        }
    }
    return 0;
}
