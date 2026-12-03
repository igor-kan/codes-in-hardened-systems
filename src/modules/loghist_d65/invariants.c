#include "interface.h"

loghist_d65_err_t loghist_d65_verify_guard(bool cond) {
    if (!cond) {
        return LOGHIST_D65_ERR_INVARIANT;
    }
    return LOGHIST_D65_OK;
}
