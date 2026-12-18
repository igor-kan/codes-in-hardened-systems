#include "interface.h"

utf16_surrogate_validate_d71_err_t utf16_surrogate_validate_d71_verify_guard(bool cond) {
    if (!cond) {
        return UTF16_SURROGATE_VALIDATE_D71_ERR_INVARIANT;
    }
    return UTF16_SURROGATE_VALIDATE_D71_OK;
}
