#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(binary_gcd_lcm_guard_d69_validate_len(1) == BINARY_GCD_LCM_GUARD_D69_OK);
    uint64_t g = bgcd_d69(48ULL, 18ULL);
    assert(g == 6ULL);
    gcd_lcm_d69_t r;
    assert(bgcd_lcm_d69(48ULL, 18ULL, &r) == BINARY_GCD_LCM_GUARD_D69_OK);
    assert(r.gcd == 6ULL && r.lcm == 144ULL && !r.overflow);
    assert(bgcd_d69(0ULL, 5ULL) == 5ULL && bgcd_d69(7ULL, 0ULL) == 7ULL);
    assert(bgcd_lcm_d69(0ULL, 9ULL, &r) == BINARY_GCD_LCM_GUARD_D69_OK && r.lcm == 0ULL && !r.overflow);
    assert(bgcd_lcm_d69(UINT64_MAX, 2ULL, &r) == BINARY_GCD_LCM_GUARD_D69_OK);
    assert(r.gcd == 1ULL && r.overflow && r.lcm == 0ULL);
    assert(bgcd_lcm_d69(UINT64_MAX, UINT64_MAX, &r) == BINARY_GCD_LCM_GUARD_D69_OK);
    assert(r.gcd == UINT64_MAX && r.lcm == UINT64_MAX && !r.overflow);
    assert(bgcd_lcm_d69(1ULL, 1ULL, NULL) == BINARY_GCD_LCM_GUARD_D69_ERR_NULL);
    assert(binary_gcd_lcm_guard_d69_verify_guard(true) == BINARY_GCD_LCM_GUARD_D69_OK);
    return 0;
}
