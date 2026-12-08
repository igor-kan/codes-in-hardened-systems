#include "interface.h"

sticky_fault_latch_d67_err_t sticky_fault_latch_d67_verify_guard(bool cond) {
    if (!cond) {
        return STICKY_FAULT_LATCH_D67_ERR_INVARIANT;
    }
    return STICKY_FAULT_LATCH_D67_OK;
}
