#include "interface.h"

deterministic_fault_inject_d66_err_t deterministic_fault_inject_d66_verify_guard(bool cond) {
    if (!cond) {
        return DETERMINISTIC_FAULT_INJECT_D66_ERR_INVARIANT;
    }
    return DETERMINISTIC_FAULT_INJECT_D66_OK;
}
