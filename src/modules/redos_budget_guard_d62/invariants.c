#include "interface.h"

redos_budget_guard_d62_err_t redos_budget_guard_d62_verify_guard(bool cond) {
    if (!cond) {
        return REDOS_BUDGET_GUARD_D62_ERR_INVARIANT;
    }
    return REDOS_BUDGET_GUARD_D62_OK;
}
