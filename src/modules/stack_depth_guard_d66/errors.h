#ifndef STACK_DEPTH_GUARD_D66_ERRORS_H
#define STACK_DEPTH_GUARD_D66_ERRORS_H

typedef enum stack_depth_guard_d66_err {
    STACK_DEPTH_GUARD_D66_OK = 0,
    STACK_DEPTH_GUARD_D66_ERR_NULL = -1,
    STACK_DEPTH_GUARD_D66_ERR_BOUNDS = -2,
    STACK_DEPTH_GUARD_D66_ERR_INVALID = -3,
    STACK_DEPTH_GUARD_D66_ERR_OVERFLOW = -4,
    STACK_DEPTH_GUARD_D66_ERR_INVARIANT = -5
} stack_depth_guard_d66_err_t;



static inline const char* stack_depth_guard_d66_err_str(stack_depth_guard_d66_err_t err) {
    switch (err) {
        case STACK_DEPTH_GUARD_D66_OK: return "ok";
        case STACK_DEPTH_GUARD_D66_ERR_NULL: return "null pointer supplied";
        case STACK_DEPTH_GUARD_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case STACK_DEPTH_GUARD_D66_ERR_INVALID: return "domain precondition violated";
        case STACK_DEPTH_GUARD_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case STACK_DEPTH_GUARD_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* STACK_DEPTH_GUARD_D66_ERRORS_H */
