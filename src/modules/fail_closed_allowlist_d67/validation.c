#include "interface.h"

fail_closed_allowlist_d67_err_t fail_closed_allowlist_d67_validate_len(size_t n) {
    if (n == 0) {
        return FAIL_CLOSED_ALLOWLIST_D67_ERR_INVALID;
    }
    return FAIL_CLOSED_ALLOWLIST_D67_OK;
}
