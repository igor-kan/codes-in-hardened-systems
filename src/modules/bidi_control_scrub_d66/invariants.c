#include "interface.h"

bidi_control_scrub_d66_err_t bidi_control_scrub_d66_verify_guard(bool cond) {
    if (!cond) {
        return BIDI_CONTROL_SCRUB_D66_ERR_INVARIANT;
    }
    return BIDI_CONTROL_SCRUB_D66_OK;
}
