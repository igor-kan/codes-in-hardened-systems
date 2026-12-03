#ifndef PERCENT_DECODE_D65_ERRORS_H
#define PERCENT_DECODE_D65_ERRORS_H

typedef enum percent_decode_d65_err {
    PERCENT_DECODE_D65_OK = 0,
    PERCENT_DECODE_D65_ERR_NULL = -1,
    PERCENT_DECODE_D65_ERR_BOUNDS = -2,
    PERCENT_DECODE_D65_ERR_INVALID = -3,
    PERCENT_DECODE_D65_ERR_OVERFLOW = -4,
    PERCENT_DECODE_D65_ERR_INVARIANT = -5
} percent_decode_d65_err_t;



static inline const char* percent_decode_d65_err_str(percent_decode_d65_err_t err) {
    switch (err) {
        case PERCENT_DECODE_D65_OK: return "ok";
        case PERCENT_DECODE_D65_ERR_NULL: return "null pointer supplied";
        case PERCENT_DECODE_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case PERCENT_DECODE_D65_ERR_INVALID: return "domain precondition violated";
        case PERCENT_DECODE_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case PERCENT_DECODE_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* PERCENT_DECODE_D65_ERRORS_H */
