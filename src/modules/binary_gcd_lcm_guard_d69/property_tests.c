#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(binary_gcd_lcm_guard_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint64_t a = 1ULL; a <= 6ULL; ++a) {
        for (uint64_t b = 1ULL; b <= 6ULL; ++b) {
            gcd_lcm_d69_t r;
            assert(bgcd_lcm_d69(a, b, &r) == BINARY_GCD_LCM_GUARD_D69_OK);
            assert(!r.overflow);
            assert(a % r.gcd == 0ULL && b % r.gcd == 0ULL);
            assert(r.lcm % a == 0ULL && r.lcm % b == 0ULL);
            assert(r.gcd * r.lcm == a * b);
            uint64_t x = bgcd_d69(a * 6ULL, b * 6ULL);
            assert(x == 6ULL * r.gcd);
        }
    }
    return 0;
}
