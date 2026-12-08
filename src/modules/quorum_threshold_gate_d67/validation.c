#include "interface.h"

quorum_threshold_gate_d67_err_t quorum_threshold_gate_d67_validate_len(size_t n) {
    if (n == 0) {
        return QUORUM_THRESHOLD_GATE_D67_ERR_INVALID;
    }
    return QUORUM_THRESHOLD_GATE_D67_OK;
}
