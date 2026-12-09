#include "interface.h"

utf8_scalar_validate_d68_err_t utf8_scalar_validate_d68_verify_guard(bool cond) {
    if (!cond) {
        return UTF8_SCALAR_VALIDATE_D68_ERR_INVARIANT;
    }
    return UTF8_SCALAR_VALIDATE_D68_OK;
}
