#include "interface.h"

redos_budget_guard_d62_err_t redos_budget_guard_d62_validate_len(size_t n) {
    if (n == 0) {
        return REDOS_BUDGET_GUARD_D62_ERR_INVALID;
    }
    return REDOS_BUDGET_GUARD_D62_OK;
}
