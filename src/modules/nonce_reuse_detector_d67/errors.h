#ifndef NONCE_REUSE_DETECTOR_D67_ERRORS_H
#define NONCE_REUSE_DETECTOR_D67_ERRORS_H

typedef enum nonce_reuse_detector_d67_err {
    NONCE_REUSE_DETECTOR_D67_OK = 0,
    NONCE_REUSE_DETECTOR_D67_ERR_NULL = -1,
    NONCE_REUSE_DETECTOR_D67_ERR_BOUNDS = -2,
    NONCE_REUSE_DETECTOR_D67_ERR_INVALID = -3,
    NONCE_REUSE_DETECTOR_D67_ERR_OVERFLOW = -4,
    NONCE_REUSE_DETECTOR_D67_ERR_INVARIANT = -5
} nonce_reuse_detector_d67_err_t;



static inline const char* nonce_reuse_detector_d67_err_str(nonce_reuse_detector_d67_err_t err) {
    switch (err) {
        case NONCE_REUSE_DETECTOR_D67_OK: return "ok";
        case NONCE_REUSE_DETECTOR_D67_ERR_NULL: return "null pointer supplied";
        case NONCE_REUSE_DETECTOR_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case NONCE_REUSE_DETECTOR_D67_ERR_INVALID: return "domain precondition violated";
        case NONCE_REUSE_DETECTOR_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case NONCE_REUSE_DETECTOR_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* NONCE_REUSE_DETECTOR_D67_ERRORS_H */
