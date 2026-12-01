#include "interface.h"

hazard_pointer_d64_err_t hazard_pointer_d64_validate_len(size_t n) {
    if (n == 0) {
        return HAZARD_POINTER_D64_ERR_INVALID;
    }
    return HAZARD_POINTER_D64_OK;
}
