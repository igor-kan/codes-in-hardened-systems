#ifndef STICKY_FAULT_LATCH_D67_ERRORS_H
#define STICKY_FAULT_LATCH_D67_ERRORS_H

typedef enum sticky_fault_latch_d67_err {
    STICKY_FAULT_LATCH_D67_OK = 0,
    STICKY_FAULT_LATCH_D67_ERR_NULL = -1,
    STICKY_FAULT_LATCH_D67_ERR_BOUNDS = -2,
    STICKY_FAULT_LATCH_D67_ERR_INVALID = -3,
    STICKY_FAULT_LATCH_D67_ERR_OVERFLOW = -4,
    STICKY_FAULT_LATCH_D67_ERR_INVARIANT = -5
} sticky_fault_latch_d67_err_t;



static inline const char* sticky_fault_latch_d67_err_str(sticky_fault_latch_d67_err_t err) {
    switch (err) {
        case STICKY_FAULT_LATCH_D67_OK: return "ok";
        case STICKY_FAULT_LATCH_D67_ERR_NULL: return "null pointer supplied";
        case STICKY_FAULT_LATCH_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case STICKY_FAULT_LATCH_D67_ERR_INVALID: return "domain precondition violated";
        case STICKY_FAULT_LATCH_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case STICKY_FAULT_LATCH_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* STICKY_FAULT_LATCH_D67_ERRORS_H */
