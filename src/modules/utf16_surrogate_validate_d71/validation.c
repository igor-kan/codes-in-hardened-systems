#include "interface.h"

utf16_surrogate_validate_d71_err_t utf16_surrogate_validate_d71_validate_len(size_t n) {
    if (n == 0) {
        return UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID;
    }
    return UTF16_SURROGATE_VALIDATE_D71_OK;
}
