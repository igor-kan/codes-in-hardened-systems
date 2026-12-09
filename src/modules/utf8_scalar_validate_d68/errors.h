#ifndef UTF8_SCALAR_VALIDATE_D68_ERRORS_H
#define UTF8_SCALAR_VALIDATE_D68_ERRORS_H

typedef enum utf8_scalar_validate_d68_err {
    UTF8_SCALAR_VALIDATE_D68_OK = 0,
    UTF8_SCALAR_VALIDATE_D68_ERR_NULL = -1,
    UTF8_SCALAR_VALIDATE_D68_ERR_BOUNDS = -2,
    UTF8_SCALAR_VALIDATE_D68_ERR_INVALID = -3,
    UTF8_SCALAR_VALIDATE_D68_ERR_OVERFLOW = -4,
    UTF8_SCALAR_VALIDATE_D68_ERR_INVARIANT = -5
} utf8_scalar_validate_d68_err_t;



static inline const char* utf8_scalar_validate_d68_err_str(utf8_scalar_validate_d68_err_t err) {
    switch (err) {
        case UTF8_SCALAR_VALIDATE_D68_OK: return "ok";
        case UTF8_SCALAR_VALIDATE_D68_ERR_NULL: return "null pointer supplied";
        case UTF8_SCALAR_VALIDATE_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case UTF8_SCALAR_VALIDATE_D68_ERR_INVALID: return "domain precondition violated";
        case UTF8_SCALAR_VALIDATE_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case UTF8_SCALAR_VALIDATE_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* UTF8_SCALAR_VALIDATE_D68_ERRORS_H */
