#include "interface.h"

entropy_health_test_d61_err_t entropy_health_test_d61_validate_len(size_t n) {
    if (n == 0) {
        return ENTROPY_HEALTH_TEST_D61_ERR_INVALID;
    }
    return ENTROPY_HEALTH_TEST_D61_OK;
}
