#include "interface.h"

gcra_rate_limit_d62_err_t gcra_rate_limit_d62_verify_guard(bool cond) {
    if (!cond) {
        return GCRA_RATE_LIMIT_D62_ERR_INVARIANT;
    }
    return GCRA_RATE_LIMIT_D62_OK;
}
