#ifndef SKIPLIST_ORDERED_SET_D65_ERRORS_H
#define SKIPLIST_ORDERED_SET_D65_ERRORS_H

typedef enum skiplist_ordered_set_d65_err {
    SKIPLIST_ORDERED_SET_D65_OK = 0,
    SKIPLIST_ORDERED_SET_D65_ERR_NULL = -1,
    SKIPLIST_ORDERED_SET_D65_ERR_BOUNDS = -2,
    SKIPLIST_ORDERED_SET_D65_ERR_INVALID = -3,
    SKIPLIST_ORDERED_SET_D65_ERR_OVERFLOW = -4,
    SKIPLIST_ORDERED_SET_D65_ERR_INVARIANT = -5
} skiplist_ordered_set_d65_err_t;



static inline const char* skiplist_ordered_set_d65_err_str(skiplist_ordered_set_d65_err_t err) {
    switch (err) {
        case SKIPLIST_ORDERED_SET_D65_OK: return "ok";
        case SKIPLIST_ORDERED_SET_D65_ERR_NULL: return "null pointer supplied";
        case SKIPLIST_ORDERED_SET_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SKIPLIST_ORDERED_SET_D65_ERR_INVALID: return "domain precondition violated";
        case SKIPLIST_ORDERED_SET_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SKIPLIST_ORDERED_SET_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SKIPLIST_ORDERED_SET_D65_ERRORS_H */
