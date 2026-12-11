#include "interface.h"

binary_gcd_lcm_guard_d69_err_t binary_gcd_lcm_guard_d69_validate_len(size_t n) {
    if (n == 0) {
        return BINARY_GCD_LCM_GUARD_D69_ERR_INVALID;
    }
    return BINARY_GCD_LCM_GUARD_D69_OK;
}
