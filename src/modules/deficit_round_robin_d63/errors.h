#ifndef DEFICIT_ROUND_ROBIN_D63_ERRORS_H
#define DEFICIT_ROUND_ROBIN_D63_ERRORS_H

typedef enum deficit_round_robin_d63_err {
    DEFICIT_ROUND_ROBIN_D63_OK = 0,
    DEFICIT_ROUND_ROBIN_D63_ERR_NULL = -1,
    DEFICIT_ROUND_ROBIN_D63_ERR_BOUNDS = -2,
    DEFICIT_ROUND_ROBIN_D63_ERR_INVALID = -3,
    DEFICIT_ROUND_ROBIN_D63_ERR_OVERFLOW = -4,
    DEFICIT_ROUND_ROBIN_D63_ERR_INVARIANT = -5
} deficit_round_robin_d63_err_t;



static inline const char* deficit_round_robin_d63_err_str(deficit_round_robin_d63_err_t err) {
    switch (err) {
        case DEFICIT_ROUND_ROBIN_D63_OK: return "ok";
        case DEFICIT_ROUND_ROBIN_D63_ERR_NULL: return "null pointer supplied";
        case DEFICIT_ROUND_ROBIN_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DEFICIT_ROUND_ROBIN_D63_ERR_INVALID: return "domain precondition violated";
        case DEFICIT_ROUND_ROBIN_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DEFICIT_ROUND_ROBIN_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DEFICIT_ROUND_ROBIN_D63_ERRORS_H */
