#ifndef BASE58_DECODE_D68_ERRORS_H
#define BASE58_DECODE_D68_ERRORS_H

typedef enum base58_decode_d68_err {
    BASE58_DECODE_D68_OK = 0,
    BASE58_DECODE_D68_ERR_NULL = -1,
    BASE58_DECODE_D68_ERR_BOUNDS = -2,
    BASE58_DECODE_D68_ERR_INVALID = -3,
    BASE58_DECODE_D68_ERR_OVERFLOW = -4,
    BASE58_DECODE_D68_ERR_INVARIANT = -5
} base58_decode_d68_err_t;



static inline const char* base58_decode_d68_err_str(base58_decode_d68_err_t err) {
    switch (err) {
        case BASE58_DECODE_D68_OK: return "ok";
        case BASE58_DECODE_D68_ERR_NULL: return "null pointer supplied";
        case BASE58_DECODE_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BASE58_DECODE_D68_ERR_INVALID: return "domain precondition violated";
        case BASE58_DECODE_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BASE58_DECODE_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BASE58_DECODE_D68_ERRORS_H */
