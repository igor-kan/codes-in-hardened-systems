#include "interface.h"

base58_decode_d68_err_t base58_decode_d68_validate_len(size_t n) {
    if (n == 0) {
        return BASE58_DECODE_D68_ERR_INVALID;
    }
    return BASE58_DECODE_D68_OK;
}
