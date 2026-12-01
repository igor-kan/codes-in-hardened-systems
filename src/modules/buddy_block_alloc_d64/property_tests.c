#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(buddy_block_alloc_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        buddy_d64_t b;
        buddy_init_d64(&b);
        int32_t idx[6];
        size_t sz[6];
        for (unsigned i = 0U; i < 6U; ++i) {
            sz[i] = (size_t)(1U << (i % 3U));
            idx[i] = buddy_alloc_d64(&b, sz[i]);
            assert(idx[i] >= 0);
        }
        for (unsigned i = 0U; i < 6U; ++i) {
            for (unsigned j = i + 1U; j < 6U; ++j) {
                int32_t ai = idx[i];
                int32_t aj = idx[j];
                assert(ai + (int32_t)sz[i] <= aj || aj + (int32_t)sz[j] <= ai);
            }
        }
        for (unsigned i = 0U; i < 6U; ++i) assert(buddy_free_d64(&b, idx[i], sz[i]));
        int32_t full = buddy_alloc_d64(&b, 16U);
        assert(full == 0);
        assert(buddy_free_d64(&b, full, 16U));
        assert(buddy_free_blocks_d64(&b, BUDDY_ORDER_D64) == 1U);
    }
    return 0;
}
