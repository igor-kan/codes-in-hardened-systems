#ifndef COUNT_SKETCH_D65_ERRORS_H
#define COUNT_SKETCH_D65_ERRORS_H

typedef enum count_sketch_d65_err {
    COUNT_SKETCH_D65_OK = 0,
    COUNT_SKETCH_D65_ERR_NULL = -1,
    COUNT_SKETCH_D65_ERR_BOUNDS = -2,
    COUNT_SKETCH_D65_ERR_INVALID = -3,
    COUNT_SKETCH_D65_ERR_OVERFLOW = -4,
    COUNT_SKETCH_D65_ERR_INVARIANT = -5
} count_sketch_d65_err_t;



static inline const char* count_sketch_d65_err_str(count_sketch_d65_err_t err) {
    switch (err) {
        case COUNT_SKETCH_D65_OK: return "ok";
        case COUNT_SKETCH_D65_ERR_NULL: return "null pointer supplied";
        case COUNT_SKETCH_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case COUNT_SKETCH_D65_ERR_INVALID: return "domain precondition violated";
        case COUNT_SKETCH_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case COUNT_SKETCH_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* COUNT_SKETCH_D65_ERRORS_H */
