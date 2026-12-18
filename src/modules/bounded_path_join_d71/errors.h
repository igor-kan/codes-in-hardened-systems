#ifndef BOUNDED_PATH_JOIN_D71_ERRORS_H
#define BOUNDED_PATH_JOIN_D71_ERRORS_H

typedef enum bounded_path_join_d71_err {
    BOUNDED_PATH_JOIN_D71_OK = 0,
    BOUNDED_PATH_JOIN_D71_ERR_NULL = -1,
    BOUNDED_PATH_JOIN_D71_ERR_BOUNDS = -2,
    BOUNDED_PATH_JOIN_D71_ERR_INVALID = -3,
    BOUNDED_PATH_JOIN_D71_ERR_OVERFLOW = -4,
    BOUNDED_PATH_JOIN_D71_ERR_INVARIANT = -5
} bounded_path_join_d71_err_t;



static inline const char* bounded_path_join_d71_err_str(bounded_path_join_d71_err_t err) {
    switch (err) {
        case BOUNDED_PATH_JOIN_D71_OK: return "ok";
        case BOUNDED_PATH_JOIN_D71_ERR_NULL: return "null pointer supplied";
        case BOUNDED_PATH_JOIN_D71_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BOUNDED_PATH_JOIN_D71_ERR_INVALID: return "domain precondition violated";
        case BOUNDED_PATH_JOIN_D71_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BOUNDED_PATH_JOIN_D71_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BOUNDED_PATH_JOIN_D71_ERRORS_H */
