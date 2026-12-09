#ifndef RING_OVERFLOW_COUNTER_D68_ERRORS_H
#define RING_OVERFLOW_COUNTER_D68_ERRORS_H

typedef enum ring_overflow_counter_d68_err {
    RING_OVERFLOW_COUNTER_D68_OK = 0,
    RING_OVERFLOW_COUNTER_D68_ERR_NULL = -1,
    RING_OVERFLOW_COUNTER_D68_ERR_BOUNDS = -2,
    RING_OVERFLOW_COUNTER_D68_ERR_INVALID = -3,
    RING_OVERFLOW_COUNTER_D68_ERR_OVERFLOW = -4,
    RING_OVERFLOW_COUNTER_D68_ERR_INVARIANT = -5
} ring_overflow_counter_d68_err_t;



static inline const char* ring_overflow_counter_d68_err_str(ring_overflow_counter_d68_err_t err) {
    switch (err) {
        case RING_OVERFLOW_COUNTER_D68_OK: return "ok";
        case RING_OVERFLOW_COUNTER_D68_ERR_NULL: return "null pointer supplied";
        case RING_OVERFLOW_COUNTER_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case RING_OVERFLOW_COUNTER_D68_ERR_INVALID: return "domain precondition violated";
        case RING_OVERFLOW_COUNTER_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case RING_OVERFLOW_COUNTER_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* RING_OVERFLOW_COUNTER_D68_ERRORS_H */
