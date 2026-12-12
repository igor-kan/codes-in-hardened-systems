#ifndef STRICT_OCTAL_MODE_D70_ERRORS_H
#define STRICT_OCTAL_MODE_D70_ERRORS_H

typedef enum strict_octal_mode_d70_err {
    STRICT_OCTAL_MODE_D70_OK = 0,
    STRICT_OCTAL_MODE_D70_ERR_NULL = -1,
    STRICT_OCTAL_MODE_D70_ERR_BOUNDS = -2,
    STRICT_OCTAL_MODE_D70_ERR_INVALID = -3,
    STRICT_OCTAL_MODE_D70_ERR_OVERFLOW = -4,
    STRICT_OCTAL_MODE_D70_ERR_INVARIANT = -5
} strict_octal_mode_d70_err_t;



static inline const char* strict_octal_mode_d70_err_str(strict_octal_mode_d70_err_t err) {
    switch (err) {
        case STRICT_OCTAL_MODE_D70_OK: return "ok";
        case STRICT_OCTAL_MODE_D70_ERR_NULL: return "null pointer supplied";
        case STRICT_OCTAL_MODE_D70_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case STRICT_OCTAL_MODE_D70_ERR_INVALID: return "domain precondition violated";
        case STRICT_OCTAL_MODE_D70_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case STRICT_OCTAL_MODE_D70_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* STRICT_OCTAL_MODE_D70_ERRORS_H */
