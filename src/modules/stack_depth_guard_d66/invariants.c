#include "interface.h"

stack_depth_guard_d66_err_t stack_depth_guard_d66_verify_guard(bool cond) {
    if (!cond) {
        return STACK_DEPTH_GUARD_D66_ERR_INVARIANT;
    }
    return STACK_DEPTH_GUARD_D66_OK;
}
