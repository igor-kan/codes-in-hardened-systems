#ifndef ENTROPY_HEALTH_TEST_D61_ERRORS_H
#define ENTROPY_HEALTH_TEST_D61_ERRORS_H

typedef enum entropy_health_test_d61_err {
    ENTROPY_HEALTH_TEST_D61_OK = 0,
    ENTROPY_HEALTH_TEST_D61_ERR_NULL = -1,
    ENTROPY_HEALTH_TEST_D61_ERR_BOUNDS = -2,
    ENTROPY_HEALTH_TEST_D61_ERR_INVALID = -3,
    ENTROPY_HEALTH_TEST_D61_ERR_OVERFLOW = -4,
    ENTROPY_HEALTH_TEST_D61_ERR_INVARIANT = -5
} entropy_health_test_d61_err_t;



static inline const char* entropy_health_test_d61_err_str(entropy_health_test_d61_err_t err) {
    switch (err) {
        case ENTROPY_HEALTH_TEST_D61_OK: return "ok";
        case ENTROPY_HEALTH_TEST_D61_ERR_NULL: return "null pointer supplied";
        case ENTROPY_HEALTH_TEST_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case ENTROPY_HEALTH_TEST_D61_ERR_INVALID: return "domain precondition violated";
        case ENTROPY_HEALTH_TEST_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case ENTROPY_HEALTH_TEST_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* ENTROPY_HEALTH_TEST_D61_ERRORS_H */
