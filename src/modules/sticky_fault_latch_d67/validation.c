#include "interface.h"

sticky_fault_latch_d67_err_t sticky_fault_latch_d67_validate_len(size_t n) {
    if (n == 0) {
        return STICKY_FAULT_LATCH_D67_ERR_INVALID;
    }
    return STICKY_FAULT_LATCH_D67_OK;
}
