#include "interface.h"

seq_tracker_d67_err_t seq_tracker_d67_validate_len(size_t n) {
    if (n == 0) {
        return SEQ_TRACKER_D67_ERR_INVALID;
    }
    return SEQ_TRACKER_D67_OK;
}
