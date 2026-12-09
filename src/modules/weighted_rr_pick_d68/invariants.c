#include "interface.h"

weighted_rr_pick_d68_err_t weighted_rr_pick_d68_verify_guard(bool cond) {
    if (!cond) {
        return WEIGHTED_RR_PICK_D68_ERR_INVARIANT;
    }
    return WEIGHTED_RR_PICK_D68_OK;
}
