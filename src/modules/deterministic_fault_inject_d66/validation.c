#include "interface.h"

deterministic_fault_inject_d66_err_t deterministic_fault_inject_d66_validate_len(size_t n) {
    if (n == 0) {
        return DETERMINISTIC_FAULT_INJECT_D66_ERR_INVALID;
    }
    return DETERMINISTIC_FAULT_INJECT_D66_OK;
}
