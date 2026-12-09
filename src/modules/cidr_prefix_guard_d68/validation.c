#include "interface.h"

cidr_prefix_guard_d68_err_t cidr_prefix_guard_d68_validate_len(size_t n) {
    if (n == 0) {
        return CIDR_PREFIX_GUARD_D68_ERR_INVALID;
    }
    return CIDR_PREFIX_GUARD_D68_OK;
}
