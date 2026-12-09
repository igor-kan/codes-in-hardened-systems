#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(cidr_prefix_guard_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint32_t p = 0U; p <= 32U; p += 2U) {
        cidr_d68_t c;
        uint32_t mask = (p == 0U) ? 0U : (0xFFFFFFFFU << (32U - p));
        uint32_t ip = 0x0A000000U + p * 0x00010101U;
        c.mask = mask;
        c.prefix = (uint8_t)p;
        c.network = ip & mask;
        assert(cidr_match_d68(&c, c.network));
        assert(cidr_match_d68(&c, (c.network & mask) | (~mask & 0xDEADBEEFU)));
        if (mask != 0U) {
            uint32_t bit = 1U;
            while ((bit & mask) == 0U) bit <<= 1;
            assert(!cidr_match_d68(&c, c.network ^ bit));
        }
    }
    return 0;
}
