#ifndef BUDDY_BLOCK_ALLOC_D64_ERRORS_H
#define BUDDY_BLOCK_ALLOC_D64_ERRORS_H

typedef enum buddy_block_alloc_d64_err {
    BUDDY_BLOCK_ALLOC_D64_OK = 0,
    BUDDY_BLOCK_ALLOC_D64_ERR_NULL = -1,
    BUDDY_BLOCK_ALLOC_D64_ERR_BOUNDS = -2,
    BUDDY_BLOCK_ALLOC_D64_ERR_INVALID = -3,
    BUDDY_BLOCK_ALLOC_D64_ERR_OVERFLOW = -4,
    BUDDY_BLOCK_ALLOC_D64_ERR_INVARIANT = -5
} buddy_block_alloc_d64_err_t;



static inline const char* buddy_block_alloc_d64_err_str(buddy_block_alloc_d64_err_t err) {
    switch (err) {
        case BUDDY_BLOCK_ALLOC_D64_OK: return "ok";
        case BUDDY_BLOCK_ALLOC_D64_ERR_NULL: return "null pointer supplied";
        case BUDDY_BLOCK_ALLOC_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BUDDY_BLOCK_ALLOC_D64_ERR_INVALID: return "domain precondition violated";
        case BUDDY_BLOCK_ALLOC_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BUDDY_BLOCK_ALLOC_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BUDDY_BLOCK_ALLOC_D64_ERRORS_H */
