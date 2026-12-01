#include "interface.h"

hazard_pointer_d64_err_t hazard_pointer_d64_verify_guard(bool cond) {
    if (!cond) {
        return HAZARD_POINTER_D64_ERR_INVARIANT;
    }
    return HAZARD_POINTER_D64_OK;
}
