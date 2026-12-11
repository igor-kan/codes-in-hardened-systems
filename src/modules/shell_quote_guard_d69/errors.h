#ifndef SHELL_QUOTE_GUARD_D69_ERRORS_H
#define SHELL_QUOTE_GUARD_D69_ERRORS_H

typedef enum shell_quote_guard_d69_err {
    SHELL_QUOTE_GUARD_D69_OK = 0,
    SHELL_QUOTE_GUARD_D69_ERR_NULL = -1,
    SHELL_QUOTE_GUARD_D69_ERR_BOUNDS = -2,
    SHELL_QUOTE_GUARD_D69_ERR_INVALID = -3,
    SHELL_QUOTE_GUARD_D69_ERR_OVERFLOW = -4,
    SHELL_QUOTE_GUARD_D69_ERR_INVARIANT = -5
} shell_quote_guard_d69_err_t;



static inline const char* shell_quote_guard_d69_err_str(shell_quote_guard_d69_err_t err) {
    switch (err) {
        case SHELL_QUOTE_GUARD_D69_OK: return "ok";
        case SHELL_QUOTE_GUARD_D69_ERR_NULL: return "null pointer supplied";
        case SHELL_QUOTE_GUARD_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SHELL_QUOTE_GUARD_D69_ERR_INVALID: return "domain precondition violated";
        case SHELL_QUOTE_GUARD_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SHELL_QUOTE_GUARD_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SHELL_QUOTE_GUARD_D69_ERRORS_H */
