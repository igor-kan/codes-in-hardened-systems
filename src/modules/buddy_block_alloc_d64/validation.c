#include "interface.h"

buddy_block_alloc_d64_err_t buddy_block_alloc_d64_validate_len(size_t n) {
    if (n == 0) {
        return BUDDY_BLOCK_ALLOC_D64_ERR_INVALID;
    }
    return BUDDY_BLOCK_ALLOC_D64_OK;
}
