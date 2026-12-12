#include "interface.h"

bounded_hex_decode_d70_err_t bounded_hex_decode_d70_validate_len(size_t n) {
    if (n == 0) {
        return BOUNDED_HEX_DECODE_D70_ERR_INVALID;
    }
    return BOUNDED_HEX_DECODE_D70_OK;
}
