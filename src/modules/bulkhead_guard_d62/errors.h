#ifndef BULKHEAD_GUARD_D62_ERRORS_H
#define BULKHEAD_GUARD_D62_ERRORS_H

typedef enum bulkhead_guard_d62_err {
    BULKHEAD_GUARD_D62_OK = 0,
    BULKHEAD_GUARD_D62_ERR_NULL = -1,
    BULKHEAD_GUARD_D62_ERR_BOUNDS = -2,
    BULKHEAD_GUARD_D62_ERR_INVALID = -3,
    BULKHEAD_GUARD_D62_ERR_OVERFLOW = -4,
    BULKHEAD_GUARD_D62_ERR_INVARIANT = -5
} bulkhead_guard_d62_err_t;



static inline const char* bulkhead_guard_d62_err_str(bulkhead_guard_d62_err_t err) {
    switch (err) {
        case BULKHEAD_GUARD_D62_OK: return "ok";
        case BULKHEAD_GUARD_D62_ERR_NULL: return "null pointer supplied";
        case BULKHEAD_GUARD_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BULKHEAD_GUARD_D62_ERR_INVALID: return "domain precondition violated";
        case BULKHEAD_GUARD_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BULKHEAD_GUARD_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BULKHEAD_GUARD_D62_ERRORS_H */
