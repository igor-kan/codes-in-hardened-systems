#include "interface.h"

bounded_rle_expand_d68_err_t bounded_rle_expand_d68_verify_guard(bool cond) {
    if (!cond) {
        return BOUNDED_RLE_EXPAND_D68_ERR_INVARIANT;
    }
    return BOUNDED_RLE_EXPAND_D68_OK;
}
