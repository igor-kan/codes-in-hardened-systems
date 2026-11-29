#include "interface.h"

hierarchical_quota_d62_err_t hierarchical_quota_d62_validate_len(size_t n) {
    if (n == 0) {
        return HIERARCHICAL_QUOTA_D62_ERR_INVALID;
    }
    return HIERARCHICAL_QUOTA_D62_OK;
}
