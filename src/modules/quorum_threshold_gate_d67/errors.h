#ifndef QUORUM_THRESHOLD_GATE_D67_ERRORS_H
#define QUORUM_THRESHOLD_GATE_D67_ERRORS_H

typedef enum quorum_threshold_gate_d67_err {
    QUORUM_THRESHOLD_GATE_D67_OK = 0,
    QUORUM_THRESHOLD_GATE_D67_ERR_NULL = -1,
    QUORUM_THRESHOLD_GATE_D67_ERR_BOUNDS = -2,
    QUORUM_THRESHOLD_GATE_D67_ERR_INVALID = -3,
    QUORUM_THRESHOLD_GATE_D67_ERR_OVERFLOW = -4,
    QUORUM_THRESHOLD_GATE_D67_ERR_INVARIANT = -5
} quorum_threshold_gate_d67_err_t;



static inline const char* quorum_threshold_gate_d67_err_str(quorum_threshold_gate_d67_err_t err) {
    switch (err) {
        case QUORUM_THRESHOLD_GATE_D67_OK: return "ok";
        case QUORUM_THRESHOLD_GATE_D67_ERR_NULL: return "null pointer supplied";
        case QUORUM_THRESHOLD_GATE_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case QUORUM_THRESHOLD_GATE_D67_ERR_INVALID: return "domain precondition violated";
        case QUORUM_THRESHOLD_GATE_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case QUORUM_THRESHOLD_GATE_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* QUORUM_THRESHOLD_GATE_D67_ERRORS_H */
