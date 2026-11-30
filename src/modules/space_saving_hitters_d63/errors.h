#ifndef SPACE_SAVING_HITTERS_D63_ERRORS_H
#define SPACE_SAVING_HITTERS_D63_ERRORS_H

typedef enum space_saving_hitters_d63_err {
    SPACE_SAVING_HITTERS_D63_OK = 0,
    SPACE_SAVING_HITTERS_D63_ERR_NULL = -1,
    SPACE_SAVING_HITTERS_D63_ERR_BOUNDS = -2,
    SPACE_SAVING_HITTERS_D63_ERR_INVALID = -3,
    SPACE_SAVING_HITTERS_D63_ERR_OVERFLOW = -4,
    SPACE_SAVING_HITTERS_D63_ERR_INVARIANT = -5
} space_saving_hitters_d63_err_t;



static inline const char* space_saving_hitters_d63_err_str(space_saving_hitters_d63_err_t err) {
    switch (err) {
        case SPACE_SAVING_HITTERS_D63_OK: return "ok";
        case SPACE_SAVING_HITTERS_D63_ERR_NULL: return "null pointer supplied";
        case SPACE_SAVING_HITTERS_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SPACE_SAVING_HITTERS_D63_ERR_INVALID: return "domain precondition violated";
        case SPACE_SAVING_HITTERS_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SPACE_SAVING_HITTERS_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SPACE_SAVING_HITTERS_D63_ERRORS_H */
