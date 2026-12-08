#include "interface.h"

fail_closed_allowlist_d67_err_t fail_closed_allowlist_d67_verify_guard(bool cond) {
    if (!cond) {
        return FAIL_CLOSED_ALLOWLIST_D67_ERR_INVARIANT;
    }
    return FAIL_CLOSED_ALLOWLIST_D67_OK;
}
