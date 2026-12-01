#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(jump_consistent_hash_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint64_t k = 0ULL; k < 200ULL; ++k) {
        for (uint32_t n = 1U; n < 32U; ++n) {
            int32_t a = jump_hash_d64(k, n);
            int32_t b = jump_hash_d64(k, n + 1U);
            assert(b >= 0 && (uint32_t)b <= n);
            if (a != b) assert(b == (int32_t)n);
        }
    }
    for (uint32_t n = 2U; n <= 8U; ++n) {
        uint32_t hits[8];
        for (unsigned i = 0U; i < 8U; ++i) hits[i] = 0U;
        for (uint64_t k = 0ULL; k < 4096ULL; ++k) hits[jump_hash_range_d64(k, n)] += 1U;
        for (uint32_t b = 0U; b < n; ++b) assert(hits[b] > 0U);
    }
    return 0;
}
