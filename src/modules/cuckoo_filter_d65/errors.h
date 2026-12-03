#ifndef CUCKOO_FILTER_D65_ERRORS_H
#define CUCKOO_FILTER_D65_ERRORS_H

typedef enum cuckoo_filter_d65_err {
    CUCKOO_FILTER_D65_OK = 0,
    CUCKOO_FILTER_D65_ERR_NULL = -1,
    CUCKOO_FILTER_D65_ERR_BOUNDS = -2,
    CUCKOO_FILTER_D65_ERR_INVALID = -3,
    CUCKOO_FILTER_D65_ERR_OVERFLOW = -4,
    CUCKOO_FILTER_D65_ERR_INVARIANT = -5
} cuckoo_filter_d65_err_t;



static inline const char* cuckoo_filter_d65_err_str(cuckoo_filter_d65_err_t err) {
    switch (err) {
        case CUCKOO_FILTER_D65_OK: return "ok";
        case CUCKOO_FILTER_D65_ERR_NULL: return "null pointer supplied";
        case CUCKOO_FILTER_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case CUCKOO_FILTER_D65_ERR_INVALID: return "domain precondition violated";
        case CUCKOO_FILTER_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case CUCKOO_FILTER_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* CUCKOO_FILTER_D65_ERRORS_H */
