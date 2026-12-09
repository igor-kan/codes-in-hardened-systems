#include "interface.h"

utf8_scalar_validate_d68_err_t utf8_scalar_validate_d68_validate_len(size_t n) {
    if (n == 0) {
        return UTF8_SCALAR_VALIDATE_D68_ERR_INVALID;
    }
    return UTF8_SCALAR_VALIDATE_D68_OK;
}
