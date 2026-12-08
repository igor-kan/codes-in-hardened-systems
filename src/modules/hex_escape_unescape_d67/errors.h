#ifndef HEX_ESCAPE_UNESCAPE_D67_ERRORS_H
#define HEX_ESCAPE_UNESCAPE_D67_ERRORS_H

typedef enum hex_escape_unescape_d67_err {
    HEX_ESCAPE_UNESCAPE_D67_OK = 0,
    HEX_ESCAPE_UNESCAPE_D67_ERR_NULL = -1,
    HEX_ESCAPE_UNESCAPE_D67_ERR_BOUNDS = -2,
    HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID = -3,
    HEX_ESCAPE_UNESCAPE_D67_ERR_OVERFLOW = -4,
    HEX_ESCAPE_UNESCAPE_D67_ERR_INVARIANT = -5
} hex_escape_unescape_d67_err_t;



static inline const char* hex_escape_unescape_d67_err_str(hex_escape_unescape_d67_err_t err) {
    switch (err) {
        case HEX_ESCAPE_UNESCAPE_D67_OK: return "ok";
        case HEX_ESCAPE_UNESCAPE_D67_ERR_NULL: return "null pointer supplied";
        case HEX_ESCAPE_UNESCAPE_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID: return "domain precondition violated";
        case HEX_ESCAPE_UNESCAPE_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HEX_ESCAPE_UNESCAPE_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HEX_ESCAPE_UNESCAPE_D67_ERRORS_H */
