#include "interface.h"

roaring_bitmap_d64_err_t roaring_bitmap_d64_verify_guard(bool cond) {
    if (!cond) {
        return ROARING_BITMAP_D64_ERR_INVARIANT;
    }
    return ROARING_BITMAP_D64_OK;
}
