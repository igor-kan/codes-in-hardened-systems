#ifndef BIDI_CONTROL_SCRUB_D66_ERRORS_H
#define BIDI_CONTROL_SCRUB_D66_ERRORS_H

typedef enum bidi_control_scrub_d66_err {
    BIDI_CONTROL_SCRUB_D66_OK = 0,
    BIDI_CONTROL_SCRUB_D66_ERR_NULL = -1,
    BIDI_CONTROL_SCRUB_D66_ERR_BOUNDS = -2,
    BIDI_CONTROL_SCRUB_D66_ERR_INVALID = -3,
    BIDI_CONTROL_SCRUB_D66_ERR_OVERFLOW = -4,
    BIDI_CONTROL_SCRUB_D66_ERR_INVARIANT = -5
} bidi_control_scrub_d66_err_t;



static inline const char* bidi_control_scrub_d66_err_str(bidi_control_scrub_d66_err_t err) {
    switch (err) {
        case BIDI_CONTROL_SCRUB_D66_OK: return "ok";
        case BIDI_CONTROL_SCRUB_D66_ERR_NULL: return "null pointer supplied";
        case BIDI_CONTROL_SCRUB_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BIDI_CONTROL_SCRUB_D66_ERR_INVALID: return "domain precondition violated";
        case BIDI_CONTROL_SCRUB_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BIDI_CONTROL_SCRUB_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BIDI_CONTROL_SCRUB_D66_ERRORS_H */
