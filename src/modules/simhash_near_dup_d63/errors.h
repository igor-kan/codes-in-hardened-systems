#ifndef SIMHASH_NEAR_DUP_D63_ERRORS_H
#define SIMHASH_NEAR_DUP_D63_ERRORS_H

typedef enum simhash_near_dup_d63_err {
    SIMHASH_NEAR_DUP_D63_OK = 0,
    SIMHASH_NEAR_DUP_D63_ERR_NULL = -1,
    SIMHASH_NEAR_DUP_D63_ERR_BOUNDS = -2,
    SIMHASH_NEAR_DUP_D63_ERR_INVALID = -3,
    SIMHASH_NEAR_DUP_D63_ERR_OVERFLOW = -4,
    SIMHASH_NEAR_DUP_D63_ERR_INVARIANT = -5
} simhash_near_dup_d63_err_t;



static inline const char* simhash_near_dup_d63_err_str(simhash_near_dup_d63_err_t err) {
    switch (err) {
        case SIMHASH_NEAR_DUP_D63_OK: return "ok";
        case SIMHASH_NEAR_DUP_D63_ERR_NULL: return "null pointer supplied";
        case SIMHASH_NEAR_DUP_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SIMHASH_NEAR_DUP_D63_ERR_INVALID: return "domain precondition violated";
        case SIMHASH_NEAR_DUP_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SIMHASH_NEAR_DUP_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SIMHASH_NEAR_DUP_D63_ERRORS_H */
