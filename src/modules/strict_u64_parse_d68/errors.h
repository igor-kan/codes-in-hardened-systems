#ifndef STRICT_U64_PARSE_D68_ERRORS_H
#define STRICT_U64_PARSE_D68_ERRORS_H

typedef enum strict_u64_parse_d68_err {
    STRICT_U64_PARSE_D68_OK = 0,
    STRICT_U64_PARSE_D68_ERR_NULL = -1,
    STRICT_U64_PARSE_D68_ERR_BOUNDS = -2,
    STRICT_U64_PARSE_D68_ERR_INVALID = -3,
    STRICT_U64_PARSE_D68_ERR_OVERFLOW = -4,
    STRICT_U64_PARSE_D68_ERR_INVARIANT = -5
} strict_u64_parse_d68_err_t;



static inline const char* strict_u64_parse_d68_err_str(strict_u64_parse_d68_err_t err) {
    switch (err) {
        case STRICT_U64_PARSE_D68_OK: return "ok";
        case STRICT_U64_PARSE_D68_ERR_NULL: return "null pointer supplied";
        case STRICT_U64_PARSE_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case STRICT_U64_PARSE_D68_ERR_INVALID: return "domain precondition violated";
        case STRICT_U64_PARSE_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case STRICT_U64_PARSE_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* STRICT_U64_PARSE_D68_ERRORS_H */
