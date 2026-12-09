#ifndef CIDR_PREFIX_GUARD_D68_ERRORS_H
#define CIDR_PREFIX_GUARD_D68_ERRORS_H

typedef enum cidr_prefix_guard_d68_err {
    CIDR_PREFIX_GUARD_D68_OK = 0,
    CIDR_PREFIX_GUARD_D68_ERR_NULL = -1,
    CIDR_PREFIX_GUARD_D68_ERR_BOUNDS = -2,
    CIDR_PREFIX_GUARD_D68_ERR_INVALID = -3,
    CIDR_PREFIX_GUARD_D68_ERR_OVERFLOW = -4,
    CIDR_PREFIX_GUARD_D68_ERR_INVARIANT = -5
} cidr_prefix_guard_d68_err_t;



static inline const char* cidr_prefix_guard_d68_err_str(cidr_prefix_guard_d68_err_t err) {
    switch (err) {
        case CIDR_PREFIX_GUARD_D68_OK: return "ok";
        case CIDR_PREFIX_GUARD_D68_ERR_NULL: return "null pointer supplied";
        case CIDR_PREFIX_GUARD_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case CIDR_PREFIX_GUARD_D68_ERR_INVALID: return "domain precondition violated";
        case CIDR_PREFIX_GUARD_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case CIDR_PREFIX_GUARD_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* CIDR_PREFIX_GUARD_D68_ERRORS_H */
