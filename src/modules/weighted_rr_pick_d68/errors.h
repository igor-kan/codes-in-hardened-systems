#ifndef WEIGHTED_RR_PICK_D68_ERRORS_H
#define WEIGHTED_RR_PICK_D68_ERRORS_H

typedef enum weighted_rr_pick_d68_err {
    WEIGHTED_RR_PICK_D68_OK = 0,
    WEIGHTED_RR_PICK_D68_ERR_NULL = -1,
    WEIGHTED_RR_PICK_D68_ERR_BOUNDS = -2,
    WEIGHTED_RR_PICK_D68_ERR_INVALID = -3,
    WEIGHTED_RR_PICK_D68_ERR_OVERFLOW = -4,
    WEIGHTED_RR_PICK_D68_ERR_INVARIANT = -5
} weighted_rr_pick_d68_err_t;



static inline const char* weighted_rr_pick_d68_err_str(weighted_rr_pick_d68_err_t err) {
    switch (err) {
        case WEIGHTED_RR_PICK_D68_OK: return "ok";
        case WEIGHTED_RR_PICK_D68_ERR_NULL: return "null pointer supplied";
        case WEIGHTED_RR_PICK_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case WEIGHTED_RR_PICK_D68_ERR_INVALID: return "domain precondition violated";
        case WEIGHTED_RR_PICK_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case WEIGHTED_RR_PICK_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* WEIGHTED_RR_PICK_D68_ERRORS_H */
