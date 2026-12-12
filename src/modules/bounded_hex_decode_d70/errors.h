#ifndef BOUNDED_HEX_DECODE_D70_ERRORS_H
#define BOUNDED_HEX_DECODE_D70_ERRORS_H

typedef enum bounded_hex_decode_d70_err {
    BOUNDED_HEX_DECODE_D70_OK = 0,
    BOUNDED_HEX_DECODE_D70_ERR_NULL = -1,
    BOUNDED_HEX_DECODE_D70_ERR_BOUNDS = -2,
    BOUNDED_HEX_DECODE_D70_ERR_INVALID = -3,
    BOUNDED_HEX_DECODE_D70_ERR_OVERFLOW = -4,
    BOUNDED_HEX_DECODE_D70_ERR_INVARIANT = -5
} bounded_hex_decode_d70_err_t;



static inline const char* bounded_hex_decode_d70_err_str(bounded_hex_decode_d70_err_t err) {
    switch (err) {
        case BOUNDED_HEX_DECODE_D70_OK: return "ok";
        case BOUNDED_HEX_DECODE_D70_ERR_NULL: return "null pointer supplied";
        case BOUNDED_HEX_DECODE_D70_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BOUNDED_HEX_DECODE_D70_ERR_INVALID: return "domain precondition violated";
        case BOUNDED_HEX_DECODE_D70_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BOUNDED_HEX_DECODE_D70_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BOUNDED_HEX_DECODE_D70_ERRORS_H */
