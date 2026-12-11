#ifndef BINARY_GCD_LCM_GUARD_D69_ERRORS_H
#define BINARY_GCD_LCM_GUARD_D69_ERRORS_H

typedef enum binary_gcd_lcm_guard_d69_err {
    BINARY_GCD_LCM_GUARD_D69_OK = 0,
    BINARY_GCD_LCM_GUARD_D69_ERR_NULL = -1,
    BINARY_GCD_LCM_GUARD_D69_ERR_BOUNDS = -2,
    BINARY_GCD_LCM_GUARD_D69_ERR_INVALID = -3,
    BINARY_GCD_LCM_GUARD_D69_ERR_OVERFLOW = -4,
    BINARY_GCD_LCM_GUARD_D69_ERR_INVARIANT = -5
} binary_gcd_lcm_guard_d69_err_t;



static inline const char* binary_gcd_lcm_guard_d69_err_str(binary_gcd_lcm_guard_d69_err_t err) {
    switch (err) {
        case BINARY_GCD_LCM_GUARD_D69_OK: return "ok";
        case BINARY_GCD_LCM_GUARD_D69_ERR_NULL: return "null pointer supplied";
        case BINARY_GCD_LCM_GUARD_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BINARY_GCD_LCM_GUARD_D69_ERR_INVALID: return "domain precondition violated";
        case BINARY_GCD_LCM_GUARD_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BINARY_GCD_LCM_GUARD_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BINARY_GCD_LCM_GUARD_D69_ERRORS_H */
