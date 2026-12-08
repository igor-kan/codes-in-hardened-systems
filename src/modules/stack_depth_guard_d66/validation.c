#include "interface.h"

stack_depth_guard_d66_err_t stack_depth_guard_d66_validate_len(size_t n) {
    if (n == 0) {
        return STACK_DEPTH_GUARD_D66_ERR_INVALID;
    }
    return STACK_DEPTH_GUARD_D66_OK;
}
