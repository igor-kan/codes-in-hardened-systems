#include "interface.h"

nonce_reuse_detector_d67_err_t nonce_reuse_detector_d67_validate_len(size_t n) {
    if (n == 0) {
        return NONCE_REUSE_DETECTOR_D67_ERR_INVALID;
    }
    return NONCE_REUSE_DETECTOR_D67_OK;
}
