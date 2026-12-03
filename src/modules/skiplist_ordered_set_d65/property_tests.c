#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(skiplist_ordered_set_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        skiplist_d65_t s;
        sl_init_d65(&s);
        for (unsigned i = 0U; i < 41U; ++i) {
            assert(sl_insert_d65(&s, (int64_t)(i * 3U + t * 100U)));
        }
        assert(sl_size_d65(&s) == 41U);
        for (unsigned i = 0U; i < 41U; ++i) {
            int64_t key = (int64_t)(i * 3U + t * 100U);
            assert(sl_contains_d65(&s, key));
            assert(!sl_insert_d65(&s, key));
        }
        uint32_t counted = sl_range_count_d65(&s, (int64_t)(t * 100U + 10U), (int64_t)(t * 100U + 70U));
        uint32_t expected = 0U;
        for (unsigned i = 0U; i < 41U; ++i) {
            uint32_t key = i * 3U + t * 100U;
            if (key >= t * 100U + 10U && key <= t * 100U + 70U) expected += 1U;
        }
        assert(counted == expected);
        for (unsigned i = 0U; i < 41U; i += 2U) {
            assert(sl_remove_d65(&s, (int64_t)(i * 3U + t * 100U)));
            assert(!sl_contains_d65(&s, (int64_t)(i * 3U + t * 100U)));
        }
        assert(sl_size_d65(&s) == 41U - 21U);
    }
    return 0;
}
