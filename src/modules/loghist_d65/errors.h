#ifndef LOGHIST_D65_ERRORS_H
#define LOGHIST_D65_ERRORS_H

typedef enum loghist_d65_err {
    LOGHIST_D65_OK = 0,
    LOGHIST_D65_ERR_NULL = -1,
    LOGHIST_D65_ERR_BOUNDS = -2,
    LOGHIST_D65_ERR_INVALID = -3,
    LOGHIST_D65_ERR_OVERFLOW = -4,
    LOGHIST_D65_ERR_INVARIANT = -5
} loghist_d65_err_t;



static inline const char* loghist_d65_err_str(loghist_d65_err_t err) {
    switch (err) {
        case LOGHIST_D65_OK: return "ok";
        case LOGHIST_D65_ERR_NULL: return "null pointer supplied";
        case LOGHIST_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LOGHIST_D65_ERR_INVALID: return "domain precondition violated";
        case LOGHIST_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LOGHIST_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LOGHIST_D65_ERRORS_H */
