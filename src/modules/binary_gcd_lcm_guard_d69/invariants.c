#include "interface.h"

binary_gcd_lcm_guard_d69_err_t binary_gcd_lcm_guard_d69_verify_guard(bool cond) {
    if (!cond) {
        return BINARY_GCD_LCM_GUARD_D69_ERR_INVARIANT;
    }
    return BINARY_GCD_LCM_GUARD_D69_OK;
}
