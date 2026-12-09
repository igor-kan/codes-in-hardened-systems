#include "interface.h"

cidr_prefix_guard_d68_err_t cidr_prefix_guard_d68_verify_guard(bool cond) {
    if (!cond) {
        return CIDR_PREFIX_GUARD_D68_ERR_INVARIANT;
    }
    return CIDR_PREFIX_GUARD_D68_OK;
}
