#ifndef DETERMINISTIC_FAULT_INJECT_D66_ERRORS_H
#define DETERMINISTIC_FAULT_INJECT_D66_ERRORS_H

typedef enum deterministic_fault_inject_d66_err {
    DETERMINISTIC_FAULT_INJECT_D66_OK = 0,
    DETERMINISTIC_FAULT_INJECT_D66_ERR_NULL = -1,
    DETERMINISTIC_FAULT_INJECT_D66_ERR_BOUNDS = -2,
    DETERMINISTIC_FAULT_INJECT_D66_ERR_INVALID = -3,
    DETERMINISTIC_FAULT_INJECT_D66_ERR_OVERFLOW = -4,
    DETERMINISTIC_FAULT_INJECT_D66_ERR_INVARIANT = -5
} deterministic_fault_inject_d66_err_t;



static inline const char* deterministic_fault_inject_d66_err_str(deterministic_fault_inject_d66_err_t err) {
    switch (err) {
        case DETERMINISTIC_FAULT_INJECT_D66_OK: return "ok";
        case DETERMINISTIC_FAULT_INJECT_D66_ERR_NULL: return "null pointer supplied";
        case DETERMINISTIC_FAULT_INJECT_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DETERMINISTIC_FAULT_INJECT_D66_ERR_INVALID: return "domain precondition violated";
        case DETERMINISTIC_FAULT_INJECT_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DETERMINISTIC_FAULT_INJECT_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DETERMINISTIC_FAULT_INJECT_D66_ERRORS_H */
