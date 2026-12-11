#include "interface.h"

shell_quote_guard_d69_err_t shell_quote_guard_d69_validate_len(size_t n) {
    if (n == 0) {
        return SHELL_QUOTE_GUARD_D69_ERR_INVALID;
    }
    return SHELL_QUOTE_GUARD_D69_OK;
}
