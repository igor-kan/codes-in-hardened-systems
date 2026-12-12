#include "interface.h"

strict_octal_mode_d70_err_t strict_octal_mode_d70_verify_guard(bool cond) {
    if (!cond) {
        return STRICT_OCTAL_MODE_D70_ERR_INVARIANT;
    }
    return STRICT_OCTAL_MODE_D70_OK;
}
