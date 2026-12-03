#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(lru_ttl_cache_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        lru_cache_d65_t c;
        lru_init_d65(&c);
        for (unsigned i = 0U; i < 20U; ++i) {
            uint64_t key = (uint64_t)((i * 3U + t) % 10U);
            assert(lru_put_d65(&c, key, (int64_t)(key * 2U), 50U, 0U));
        }
        assert(lru_size_d65(&c) <= (uint32_t)LRU_CAP_D65);
        for (uint64_t key = 0U; key < 10U; ++key) {
            int64_t v = 0;
            if (lru_get_d65(&c, key, 1U, &v)) {
                assert(v == (int64_t)(key * 2U));
            }
        }
        int64_t v = 0;
        assert(lru_put_d65(&c, 100U, 7, 3U, 10U));
        assert(lru_get_d65(&c, 100U, 12U, &v) && v == 7);
        assert(!lru_get_d65(&c, 100U, 13U, &v));
        assert(lru_hits_d65(&c) + lru_misses_d65(&c) > 0U);
    }
    return 0;
}
