#ifndef BOUNDED_LINE_SPLITTER_D67_ERRORS_H
#define BOUNDED_LINE_SPLITTER_D67_ERRORS_H

typedef enum bounded_line_splitter_d67_err {
    BOUNDED_LINE_SPLITTER_D67_OK = 0,
    BOUNDED_LINE_SPLITTER_D67_ERR_NULL = -1,
    BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS = -2,
    BOUNDED_LINE_SPLITTER_D67_ERR_INVALID = -3,
    BOUNDED_LINE_SPLITTER_D67_ERR_OVERFLOW = -4,
    BOUNDED_LINE_SPLITTER_D67_ERR_INVARIANT = -5
} bounded_line_splitter_d67_err_t;



static inline const char* bounded_line_splitter_d67_err_str(bounded_line_splitter_d67_err_t err) {
    switch (err) {
        case BOUNDED_LINE_SPLITTER_D67_OK: return "ok";
        case BOUNDED_LINE_SPLITTER_D67_ERR_NULL: return "null pointer supplied";
        case BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BOUNDED_LINE_SPLITTER_D67_ERR_INVALID: return "domain precondition violated";
        case BOUNDED_LINE_SPLITTER_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BOUNDED_LINE_SPLITTER_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BOUNDED_LINE_SPLITTER_D67_ERRORS_H */
