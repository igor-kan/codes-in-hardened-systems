#include "interface.h"

weighted_rr_pick_d68_err_t weighted_rr_pick_d68_validate_len(size_t n) {
    if (n == 0) {
        return WEIGHTED_RR_PICK_D68_ERR_INVALID;
    }
    return WEIGHTED_RR_PICK_D68_OK;
}
