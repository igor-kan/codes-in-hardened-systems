#ifndef REDOS_BUDGET_GUARD_D62_ERRORS_H
#define REDOS_BUDGET_GUARD_D62_ERRORS_H

typedef enum redos_budget_guard_d62_err {
    REDOS_BUDGET_GUARD_D62_OK = 0,
    REDOS_BUDGET_GUARD_D62_ERR_NULL = -1,
    REDOS_BUDGET_GUARD_D62_ERR_BOUNDS = -2,
    REDOS_BUDGET_GUARD_D62_ERR_INVALID = -3,
    REDOS_BUDGET_GUARD_D62_ERR_OVERFLOW = -4,
    REDOS_BUDGET_GUARD_D62_ERR_INVARIANT = -5
} redos_budget_guard_d62_err_t;



static inline const char* redos_budget_guard_d62_err_str(redos_budget_guard_d62_err_t err) {
    switch (err) {
        case REDOS_BUDGET_GUARD_D62_OK: return "ok";
        case REDOS_BUDGET_GUARD_D62_ERR_NULL: return "null pointer supplied";
        case REDOS_BUDGET_GUARD_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case REDOS_BUDGET_GUARD_D62_ERR_INVALID: return "domain precondition violated";
        case REDOS_BUDGET_GUARD_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case REDOS_BUDGET_GUARD_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* REDOS_BUDGET_GUARD_D62_ERRORS_H */
