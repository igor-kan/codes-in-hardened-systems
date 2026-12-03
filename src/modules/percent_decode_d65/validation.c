#include "interface.h"

percent_decode_d65_err_t percent_decode_d65_validate_len(size_t n) {
    if (n == 0) {
        return PERCENT_DECODE_D65_ERR_INVALID;
    }
    return PERCENT_DECODE_D65_OK;
}
