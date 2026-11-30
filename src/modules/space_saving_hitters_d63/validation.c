#include "interface.h"

space_saving_hitters_d63_err_t space_saving_hitters_d63_validate_len(size_t n) {
    if (n == 0) {
        return SPACE_SAVING_HITTERS_D63_ERR_INVALID;
    }
    return SPACE_SAVING_HITTERS_D63_OK;
}
