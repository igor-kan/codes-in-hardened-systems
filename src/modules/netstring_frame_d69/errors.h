#ifndef NETSTRING_FRAME_D69_ERRORS_H
#define NETSTRING_FRAME_D69_ERRORS_H

typedef enum netstring_frame_d69_err {
    NETSTRING_FRAME_D69_OK = 0,
    NETSTRING_FRAME_D69_ERR_NULL = -1,
    NETSTRING_FRAME_D69_ERR_BOUNDS = -2,
    NETSTRING_FRAME_D69_ERR_INVALID = -3,
    NETSTRING_FRAME_D69_ERR_OVERFLOW = -4,
    NETSTRING_FRAME_D69_ERR_INVARIANT = -5
} netstring_frame_d69_err_t;



static inline const char* netstring_frame_d69_err_str(netstring_frame_d69_err_t err) {
    switch (err) {
        case NETSTRING_FRAME_D69_OK: return "ok";
        case NETSTRING_FRAME_D69_ERR_NULL: return "null pointer supplied";
        case NETSTRING_FRAME_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case NETSTRING_FRAME_D69_ERR_INVALID: return "domain precondition violated";
        case NETSTRING_FRAME_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case NETSTRING_FRAME_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* NETSTRING_FRAME_D69_ERRORS_H */
