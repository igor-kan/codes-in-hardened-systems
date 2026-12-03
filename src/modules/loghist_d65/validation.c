#include "interface.h"

loghist_d65_err_t loghist_d65_validate_len(size_t n) {
    if (n == 0) {
        return LOGHIST_D65_ERR_INVALID;
    }
    return LOGHIST_D65_OK;
}
