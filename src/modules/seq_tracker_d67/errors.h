#ifndef SEQ_TRACKER_D67_ERRORS_H
#define SEQ_TRACKER_D67_ERRORS_H

typedef enum seq_tracker_d67_err {
    SEQ_TRACKER_D67_OK = 0,
    SEQ_TRACKER_D67_ERR_NULL = -1,
    SEQ_TRACKER_D67_ERR_BOUNDS = -2,
    SEQ_TRACKER_D67_ERR_INVALID = -3,
    SEQ_TRACKER_D67_ERR_OVERFLOW = -4,
    SEQ_TRACKER_D67_ERR_INVARIANT = -5
} seq_tracker_d67_err_t;



static inline const char* seq_tracker_d67_err_str(seq_tracker_d67_err_t err) {
    switch (err) {
        case SEQ_TRACKER_D67_OK: return "ok";
        case SEQ_TRACKER_D67_ERR_NULL: return "null pointer supplied";
        case SEQ_TRACKER_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SEQ_TRACKER_D67_ERR_INVALID: return "domain precondition violated";
        case SEQ_TRACKER_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SEQ_TRACKER_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SEQ_TRACKER_D67_ERRORS_H */
