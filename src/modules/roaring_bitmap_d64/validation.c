#include "interface.h"

roaring_bitmap_d64_err_t roaring_bitmap_d64_validate_len(size_t n) {
    if (n == 0) {
        return ROARING_BITMAP_D64_ERR_INVALID;
    }
    return ROARING_BITMAP_D64_OK;
}
