#include "interface.h"

entropy_health_test_d61_err_t entropy_health_test_d61_verify_guard(bool cond) {
    if (!cond) {
        return ENTROPY_HEALTH_TEST_D61_ERR_INVARIANT;
    }
    return ENTROPY_HEALTH_TEST_D61_OK;
}
