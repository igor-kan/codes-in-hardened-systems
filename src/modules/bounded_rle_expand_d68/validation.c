#include "interface.h"

bounded_rle_expand_d68_err_t bounded_rle_expand_d68_validate_len(size_t n) {
    if (n == 0) {
        return BOUNDED_RLE_EXPAND_D68_ERR_INVALID;
    }
    return BOUNDED_RLE_EXPAND_D68_OK;
}
