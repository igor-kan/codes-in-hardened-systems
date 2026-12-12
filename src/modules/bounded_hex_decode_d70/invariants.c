#include "interface.h"

bounded_hex_decode_d70_err_t bounded_hex_decode_d70_verify_guard(bool cond) {
    if (!cond) {
        return BOUNDED_HEX_DECODE_D70_ERR_INVARIANT;
    }
    return BOUNDED_HEX_DECODE_D70_OK;
}
