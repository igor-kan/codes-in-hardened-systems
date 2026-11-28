#ifndef LZ_EXPANSION_GUARD_D61_ERRORS_H
#define LZ_EXPANSION_GUARD_D61_ERRORS_H

typedef enum lz_expansion_guard_d61_err {
    LZ_EXPANSION_GUARD_D61_OK = 0,
    LZ_EXPANSION_GUARD_D61_ERR_NULL = -1,
    LZ_EXPANSION_GUARD_D61_ERR_BOUNDS = -2,
    LZ_EXPANSION_GUARD_D61_ERR_INVALID = -3,
    LZ_EXPANSION_GUARD_D61_ERR_OVERFLOW = -4,
    LZ_EXPANSION_GUARD_D61_ERR_INVARIANT = -5
} lz_expansion_guard_d61_err_t;



static inline const char* lz_expansion_guard_d61_err_str(lz_expansion_guard_d61_err_t err) {
    switch (err) {
        case LZ_EXPANSION_GUARD_D61_OK: return "ok";
        case LZ_EXPANSION_GUARD_D61_ERR_NULL: return "null pointer supplied";
        case LZ_EXPANSION_GUARD_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LZ_EXPANSION_GUARD_D61_ERR_INVALID: return "domain precondition violated";
        case LZ_EXPANSION_GUARD_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LZ_EXPANSION_GUARD_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LZ_EXPANSION_GUARD_D61_ERRORS_H */
