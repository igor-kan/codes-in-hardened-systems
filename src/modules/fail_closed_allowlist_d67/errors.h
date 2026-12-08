#ifndef FAIL_CLOSED_ALLOWLIST_D67_ERRORS_H
#define FAIL_CLOSED_ALLOWLIST_D67_ERRORS_H

typedef enum fail_closed_allowlist_d67_err {
    FAIL_CLOSED_ALLOWLIST_D67_OK = 0,
    FAIL_CLOSED_ALLOWLIST_D67_ERR_NULL = -1,
    FAIL_CLOSED_ALLOWLIST_D67_ERR_BOUNDS = -2,
    FAIL_CLOSED_ALLOWLIST_D67_ERR_INVALID = -3,
    FAIL_CLOSED_ALLOWLIST_D67_ERR_OVERFLOW = -4,
    FAIL_CLOSED_ALLOWLIST_D67_ERR_INVARIANT = -5
} fail_closed_allowlist_d67_err_t;



static inline const char* fail_closed_allowlist_d67_err_str(fail_closed_allowlist_d67_err_t err) {
    switch (err) {
        case FAIL_CLOSED_ALLOWLIST_D67_OK: return "ok";
        case FAIL_CLOSED_ALLOWLIST_D67_ERR_NULL: return "null pointer supplied";
        case FAIL_CLOSED_ALLOWLIST_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case FAIL_CLOSED_ALLOWLIST_D67_ERR_INVALID: return "domain precondition violated";
        case FAIL_CLOSED_ALLOWLIST_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case FAIL_CLOSED_ALLOWLIST_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* FAIL_CLOSED_ALLOWLIST_D67_ERRORS_H */
