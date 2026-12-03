#include "interface.h"

percent_decode_d65_err_t percent_decode_d65_verify_guard(bool cond) {
    if (!cond) {
        return PERCENT_DECODE_D65_ERR_INVARIANT;
    }
    return PERCENT_DECODE_D65_OK;
}
