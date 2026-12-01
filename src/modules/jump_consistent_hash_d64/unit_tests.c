#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(jump_consistent_hash_d64_validate_len(1) == JUMP_CONSISTENT_HASH_D64_OK);
    assert(jump_hash_d64(123ULL, 0U) == -1);
    assert(jump_hash_d64(5ULL, 1U) == 0);
    for (uint32_t n = 1U; n <= 16U; ++n) {
        for (uint64_t k = 0ULL; k < 64ULL; ++k) {
            int32_t h = jump_hash_d64(k, n);
            assert(h >= 0);
            assert((uint32_t)h < n);
            assert(jump_hash_range_d64(k, n) == (uint32_t)h);
        }
    }
    assert(jump_consistent_hash_d64_verify_guard(true) == JUMP_CONSISTENT_HASH_D64_OK);
    return 0;
}
