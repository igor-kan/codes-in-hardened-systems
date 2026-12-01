#include "interface.h"

buddy_block_alloc_d64_err_t buddy_block_alloc_d64_verify_guard(bool cond) {
    if (!cond) {
        return BUDDY_BLOCK_ALLOC_D64_ERR_INVARIANT;
    }
    return BUDDY_BLOCK_ALLOC_D64_OK;
}
