#ifndef GCRA_RATE_LIMIT_D62_ERRORS_H
#define GCRA_RATE_LIMIT_D62_ERRORS_H

typedef enum gcra_rate_limit_d62_err {
    GCRA_RATE_LIMIT_D62_OK = 0,
    GCRA_RATE_LIMIT_D62_ERR_NULL = -1,
    GCRA_RATE_LIMIT_D62_ERR_BOUNDS = -2,
    GCRA_RATE_LIMIT_D62_ERR_INVALID = -3,
    GCRA_RATE_LIMIT_D62_ERR_OVERFLOW = -4,
    GCRA_RATE_LIMIT_D62_ERR_INVARIANT = -5
} gcra_rate_limit_d62_err_t;



static inline const char* gcra_rate_limit_d62_err_str(gcra_rate_limit_d62_err_t err) {
    switch (err) {
        case GCRA_RATE_LIMIT_D62_OK: return "ok";
        case GCRA_RATE_LIMIT_D62_ERR_NULL: return "null pointer supplied";
        case GCRA_RATE_LIMIT_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case GCRA_RATE_LIMIT_D62_ERR_INVALID: return "domain precondition violated";
        case GCRA_RATE_LIMIT_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case GCRA_RATE_LIMIT_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* GCRA_RATE_LIMIT_D62_ERRORS_H */
