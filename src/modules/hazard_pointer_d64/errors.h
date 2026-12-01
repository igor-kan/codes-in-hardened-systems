#ifndef HAZARD_POINTER_D64_ERRORS_H
#define HAZARD_POINTER_D64_ERRORS_H

typedef enum hazard_pointer_d64_err {
    HAZARD_POINTER_D64_OK = 0,
    HAZARD_POINTER_D64_ERR_NULL = -1,
    HAZARD_POINTER_D64_ERR_BOUNDS = -2,
    HAZARD_POINTER_D64_ERR_INVALID = -3,
    HAZARD_POINTER_D64_ERR_OVERFLOW = -4,
    HAZARD_POINTER_D64_ERR_INVARIANT = -5
} hazard_pointer_d64_err_t;



static inline const char* hazard_pointer_d64_err_str(hazard_pointer_d64_err_t err) {
    switch (err) {
        case HAZARD_POINTER_D64_OK: return "ok";
        case HAZARD_POINTER_D64_ERR_NULL: return "null pointer supplied";
        case HAZARD_POINTER_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HAZARD_POINTER_D64_ERR_INVALID: return "domain precondition violated";
        case HAZARD_POINTER_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HAZARD_POINTER_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HAZARD_POINTER_D64_ERRORS_H */
