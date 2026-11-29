#include "interface.h"

gcra_rate_limit_d62_err_t gcra_rate_limit_d62_validate_len(size_t n) {
    if (n == 0) {
        return GCRA_RATE_LIMIT_D62_ERR_INVALID;
    }
    return GCRA_RATE_LIMIT_D62_OK;
}
