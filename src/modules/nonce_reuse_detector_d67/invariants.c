#include "interface.h"

nonce_reuse_detector_d67_err_t nonce_reuse_detector_d67_verify_guard(bool cond) {
    if (!cond) {
        return NONCE_REUSE_DETECTOR_D67_ERR_INVARIANT;
    }
    return NONCE_REUSE_DETECTOR_D67_OK;
}
