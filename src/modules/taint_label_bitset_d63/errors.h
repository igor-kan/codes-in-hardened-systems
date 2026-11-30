#ifndef TAINT_LABEL_BITSET_D63_ERRORS_H
#define TAINT_LABEL_BITSET_D63_ERRORS_H

typedef enum taint_label_bitset_d63_err {
    TAINT_LABEL_BITSET_D63_OK = 0,
    TAINT_LABEL_BITSET_D63_ERR_NULL = -1,
    TAINT_LABEL_BITSET_D63_ERR_BOUNDS = -2,
    TAINT_LABEL_BITSET_D63_ERR_INVALID = -3,
    TAINT_LABEL_BITSET_D63_ERR_OVERFLOW = -4,
    TAINT_LABEL_BITSET_D63_ERR_INVARIANT = -5
} taint_label_bitset_d63_err_t;



static inline const char* taint_label_bitset_d63_err_str(taint_label_bitset_d63_err_t err) {
    switch (err) {
        case TAINT_LABEL_BITSET_D63_OK: return "ok";
        case TAINT_LABEL_BITSET_D63_ERR_NULL: return "null pointer supplied";
        case TAINT_LABEL_BITSET_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case TAINT_LABEL_BITSET_D63_ERR_INVALID: return "domain precondition violated";
        case TAINT_LABEL_BITSET_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case TAINT_LABEL_BITSET_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* TAINT_LABEL_BITSET_D63_ERRORS_H */
