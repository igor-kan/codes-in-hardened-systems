#include "interface.h"

quorum_threshold_gate_d67_err_t quorum_threshold_gate_d67_verify_guard(bool cond) {
    if (!cond) {
        return QUORUM_THRESHOLD_GATE_D67_ERR_INVARIANT;
    }
    return QUORUM_THRESHOLD_GATE_D67_OK;
}
