#include "interface.h"

space_saving_hitters_d63_err_t space_saving_hitters_d63_verify_guard(bool cond) {
    if (!cond) {
        return SPACE_SAVING_HITTERS_D63_ERR_INVARIANT;
    }
    return SPACE_SAVING_HITTERS_D63_OK;
}
