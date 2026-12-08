#include "interface.h"

utf8_safe_truncate_d66_err_t utf8_safe_truncate_d66_validate_len(size_t n) {
    if (n == 0) {
        return UTF8_SAFE_TRUNCATE_D66_ERR_INVALID;
    }
    return UTF8_SAFE_TRUNCATE_D66_OK;
}
