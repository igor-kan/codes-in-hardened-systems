#ifndef JSON_ESCAPE_BOUNDED_D61_ERRORS_H
#define JSON_ESCAPE_BOUNDED_D61_ERRORS_H

typedef enum json_escape_bounded_d61_err {
    JSON_ESCAPE_BOUNDED_D61_OK = 0,
    JSON_ESCAPE_BOUNDED_D61_ERR_NULL = -1,
    JSON_ESCAPE_BOUNDED_D61_ERR_BOUNDS = -2,
    JSON_ESCAPE_BOUNDED_D61_ERR_INVALID = -3,
    JSON_ESCAPE_BOUNDED_D61_ERR_OVERFLOW = -4,
    JSON_ESCAPE_BOUNDED_D61_ERR_INVARIANT = -5
} json_escape_bounded_d61_err_t;



static inline const char* json_escape_bounded_d61_err_str(json_escape_bounded_d61_err_t err) {
    switch (err) {
        case JSON_ESCAPE_BOUNDED_D61_OK: return "ok";
        case JSON_ESCAPE_BOUNDED_D61_ERR_NULL: return "null pointer supplied";
        case JSON_ESCAPE_BOUNDED_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case JSON_ESCAPE_BOUNDED_D61_ERR_INVALID: return "domain precondition violated";
        case JSON_ESCAPE_BOUNDED_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case JSON_ESCAPE_BOUNDED_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* JSON_ESCAPE_BOUNDED_D61_ERRORS_H */
