#ifndef BOUNDED_RLE_EXPAND_D68_ERRORS_H
#define BOUNDED_RLE_EXPAND_D68_ERRORS_H

typedef enum bounded_rle_expand_d68_err {
    BOUNDED_RLE_EXPAND_D68_OK = 0,
    BOUNDED_RLE_EXPAND_D68_ERR_NULL = -1,
    BOUNDED_RLE_EXPAND_D68_ERR_BOUNDS = -2,
    BOUNDED_RLE_EXPAND_D68_ERR_INVALID = -3,
    BOUNDED_RLE_EXPAND_D68_ERR_OVERFLOW = -4,
    BOUNDED_RLE_EXPAND_D68_ERR_INVARIANT = -5
} bounded_rle_expand_d68_err_t;



static inline const char* bounded_rle_expand_d68_err_str(bounded_rle_expand_d68_err_t err) {
    switch (err) {
        case BOUNDED_RLE_EXPAND_D68_OK: return "ok";
        case BOUNDED_RLE_EXPAND_D68_ERR_NULL: return "null pointer supplied";
        case BOUNDED_RLE_EXPAND_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BOUNDED_RLE_EXPAND_D68_ERR_INVALID: return "domain precondition violated";
        case BOUNDED_RLE_EXPAND_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BOUNDED_RLE_EXPAND_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BOUNDED_RLE_EXPAND_D68_ERRORS_H */
