#include "interface.h"

jump_consistent_hash_d64_err_t jump_consistent_hash_d64_validate_len(size_t n) {
    if (n == 0) {
        return JUMP_CONSISTENT_HASH_D64_ERR_INVALID;
    }
    return JUMP_CONSISTENT_HASH_D64_OK;
}
