#include "interface.h"

bidi_control_scrub_d66_err_t bidi_control_scrub_d66_validate_len(size_t n) {
    if (n == 0) {
        return BIDI_CONTROL_SCRUB_D66_ERR_INVALID;
    }
    return BIDI_CONTROL_SCRUB_D66_OK;
}
