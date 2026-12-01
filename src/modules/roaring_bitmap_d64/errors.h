#ifndef ROARING_BITMAP_D64_ERRORS_H
#define ROARING_BITMAP_D64_ERRORS_H

typedef enum roaring_bitmap_d64_err {
    ROARING_BITMAP_D64_OK = 0,
    ROARING_BITMAP_D64_ERR_NULL = -1,
    ROARING_BITMAP_D64_ERR_BOUNDS = -2,
    ROARING_BITMAP_D64_ERR_INVALID = -3,
    ROARING_BITMAP_D64_ERR_OVERFLOW = -4,
    ROARING_BITMAP_D64_ERR_INVARIANT = -5
} roaring_bitmap_d64_err_t;



static inline const char* roaring_bitmap_d64_err_str(roaring_bitmap_d64_err_t err) {
    switch (err) {
        case ROARING_BITMAP_D64_OK: return "ok";
        case ROARING_BITMAP_D64_ERR_NULL: return "null pointer supplied";
        case ROARING_BITMAP_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case ROARING_BITMAP_D64_ERR_INVALID: return "domain precondition violated";
        case ROARING_BITMAP_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case ROARING_BITMAP_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* ROARING_BITMAP_D64_ERRORS_H */
