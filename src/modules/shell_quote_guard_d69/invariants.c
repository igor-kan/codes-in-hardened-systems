#include "interface.h"

shell_quote_guard_d69_err_t shell_quote_guard_d69_verify_guard(bool cond) {
    if (!cond) {
        return SHELL_QUOTE_GUARD_D69_ERR_INVARIANT;
    }
    return SHELL_QUOTE_GUARD_D69_OK;
}
