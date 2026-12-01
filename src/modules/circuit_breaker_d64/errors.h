#ifndef CIRCUIT_BREAKER_D64_ERRORS_H
#define CIRCUIT_BREAKER_D64_ERRORS_H

typedef enum circuit_breaker_d64_err {
    CIRCUIT_BREAKER_D64_OK = 0,
    CIRCUIT_BREAKER_D64_ERR_NULL = -1,
    CIRCUIT_BREAKER_D64_ERR_BOUNDS = -2,
    CIRCUIT_BREAKER_D64_ERR_INVALID = -3,
    CIRCUIT_BREAKER_D64_ERR_OVERFLOW = -4,
    CIRCUIT_BREAKER_D64_ERR_INVARIANT = -5
} circuit_breaker_d64_err_t;



static inline const char* circuit_breaker_d64_err_str(circuit_breaker_d64_err_t err) {
    switch (err) {
        case CIRCUIT_BREAKER_D64_OK: return "ok";
        case CIRCUIT_BREAKER_D64_ERR_NULL: return "null pointer supplied";
        case CIRCUIT_BREAKER_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case CIRCUIT_BREAKER_D64_ERR_INVALID: return "domain precondition violated";
        case CIRCUIT_BREAKER_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case CIRCUIT_BREAKER_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* CIRCUIT_BREAKER_D64_ERRORS_H */
