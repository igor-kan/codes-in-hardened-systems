#ifndef JUMP_CONSISTENT_HASH_D64_ERRORS_H
#define JUMP_CONSISTENT_HASH_D64_ERRORS_H

typedef enum jump_consistent_hash_d64_err {
    JUMP_CONSISTENT_HASH_D64_OK = 0,
    JUMP_CONSISTENT_HASH_D64_ERR_NULL = -1,
    JUMP_CONSISTENT_HASH_D64_ERR_BOUNDS = -2,
    JUMP_CONSISTENT_HASH_D64_ERR_INVALID = -3,
    JUMP_CONSISTENT_HASH_D64_ERR_OVERFLOW = -4,
    JUMP_CONSISTENT_HASH_D64_ERR_INVARIANT = -5
} jump_consistent_hash_d64_err_t;



static inline const char* jump_consistent_hash_d64_err_str(jump_consistent_hash_d64_err_t err) {
    switch (err) {
        case JUMP_CONSISTENT_HASH_D64_OK: return "ok";
        case JUMP_CONSISTENT_HASH_D64_ERR_NULL: return "null pointer supplied";
        case JUMP_CONSISTENT_HASH_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case JUMP_CONSISTENT_HASH_D64_ERR_INVALID: return "domain precondition violated";
        case JUMP_CONSISTENT_HASH_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case JUMP_CONSISTENT_HASH_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* JUMP_CONSISTENT_HASH_D64_ERRORS_H */
