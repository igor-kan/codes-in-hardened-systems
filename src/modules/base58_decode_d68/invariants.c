#include "interface.h"

base58_decode_d68_err_t base58_decode_d68_verify_guard(bool cond) {
    if (!cond) {
        return BASE58_DECODE_D68_ERR_INVARIANT;
    }
    return BASE58_DECODE_D68_OK;
}
