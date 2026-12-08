#include "interface.h"

utf8_safe_truncate_d66_err_t utf8_safe_truncate_d66_verify_guard(bool cond) {
    if (!cond) {
        return UTF8_SAFE_TRUNCATE_D66_ERR_INVARIANT;
    }
    return UTF8_SAFE_TRUNCATE_D66_OK;
}
