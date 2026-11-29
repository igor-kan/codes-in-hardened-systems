#include "interface.h"

hierarchical_quota_d62_err_t hierarchical_quota_d62_verify_guard(bool cond) {
    if (!cond) {
        return HIERARCHICAL_QUOTA_D62_ERR_INVARIANT;
    }
    return HIERARCHICAL_QUOTA_D62_OK;
}
