#include "interface.h"

strict_octal_mode_d70_err_t strict_octal_mode_d70_validate_len(size_t n) {
    if (n == 0) {
        return STRICT_OCTAL_MODE_D70_ERR_INVALID;
    }
    return STRICT_OCTAL_MODE_D70_OK;
}
