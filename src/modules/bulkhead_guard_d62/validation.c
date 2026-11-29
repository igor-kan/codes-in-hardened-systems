#include "interface.h"

bulkhead_guard_d62_err_t bulkhead_guard_d62_validate_len(size_t n) {
    if (n == 0) {
        return BULKHEAD_GUARD_D62_ERR_INVALID;
    }
    return BULKHEAD_GUARD_D62_OK;
}
