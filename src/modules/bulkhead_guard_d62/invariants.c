#include "interface.h"

bulkhead_guard_d62_err_t bulkhead_guard_d62_verify_guard(bool cond) {
    if (!cond) {
        return BULKHEAD_GUARD_D62_ERR_INVARIANT;
    }
    return BULKHEAD_GUARD_D62_OK;
}
