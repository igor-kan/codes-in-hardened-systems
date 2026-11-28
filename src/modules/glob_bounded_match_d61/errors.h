#ifndef GLOB_BOUNDED_MATCH_D61_ERRORS_H
#define GLOB_BOUNDED_MATCH_D61_ERRORS_H

typedef enum glob_bounded_match_d61_err {
    GLOB_BOUNDED_MATCH_D61_OK = 0,
    GLOB_BOUNDED_MATCH_D61_ERR_NULL = -1,
    GLOB_BOUNDED_MATCH_D61_ERR_BOUNDS = -2,
    GLOB_BOUNDED_MATCH_D61_ERR_INVALID = -3,
    GLOB_BOUNDED_MATCH_D61_ERR_OVERFLOW = -4,
    GLOB_BOUNDED_MATCH_D61_ERR_INVARIANT = -5
} glob_bounded_match_d61_err_t;



static inline const char* glob_bounded_match_d61_err_str(glob_bounded_match_d61_err_t err) {
    switch (err) {
        case GLOB_BOUNDED_MATCH_D61_OK: return "ok";
        case GLOB_BOUNDED_MATCH_D61_ERR_NULL: return "null pointer supplied";
        case GLOB_BOUNDED_MATCH_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case GLOB_BOUNDED_MATCH_D61_ERR_INVALID: return "domain precondition violated";
        case GLOB_BOUNDED_MATCH_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case GLOB_BOUNDED_MATCH_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* GLOB_BOUNDED_MATCH_D61_ERRORS_H */
