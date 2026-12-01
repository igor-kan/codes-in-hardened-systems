#include "interface.h"

jump_consistent_hash_d64_err_t jump_consistent_hash_d64_verify_guard(bool cond) {
    if (!cond) {
        return JUMP_CONSISTENT_HASH_D64_ERR_INVARIANT;
    }
    return JUMP_CONSISTENT_HASH_D64_OK;
}
