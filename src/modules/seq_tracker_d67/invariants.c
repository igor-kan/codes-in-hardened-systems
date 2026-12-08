#include "interface.h"

seq_tracker_d67_err_t seq_tracker_d67_verify_guard(bool cond) {
    if (!cond) {
        return SEQ_TRACKER_D67_ERR_INVARIANT;
    }
    return SEQ_TRACKER_D67_OK;
}
