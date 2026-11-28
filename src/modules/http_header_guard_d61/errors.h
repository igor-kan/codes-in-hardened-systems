#ifndef HTTP_HEADER_GUARD_D61_ERRORS_H
#define HTTP_HEADER_GUARD_D61_ERRORS_H

typedef enum http_header_guard_d61_err {
    HTTP_HEADER_GUARD_D61_OK = 0,
    HTTP_HEADER_GUARD_D61_ERR_NULL = -1,
    HTTP_HEADER_GUARD_D61_ERR_BOUNDS = -2,
    HTTP_HEADER_GUARD_D61_ERR_INVALID = -3,
    HTTP_HEADER_GUARD_D61_ERR_OVERFLOW = -4,
    HTTP_HEADER_GUARD_D61_ERR_INVARIANT = -5
} http_header_guard_d61_err_t;



static inline const char* http_header_guard_d61_err_str(http_header_guard_d61_err_t err) {
    switch (err) {
        case HTTP_HEADER_GUARD_D61_OK: return "ok";
        case HTTP_HEADER_GUARD_D61_ERR_NULL: return "null pointer supplied";
        case HTTP_HEADER_GUARD_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HTTP_HEADER_GUARD_D61_ERR_INVALID: return "domain precondition violated";
        case HTTP_HEADER_GUARD_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HTTP_HEADER_GUARD_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HTTP_HEADER_GUARD_D61_ERRORS_H */
