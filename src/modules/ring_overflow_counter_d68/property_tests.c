#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(ring_overflow_counter_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 1U; t <= 4U; ++t) {
        ring_d68_t r;
        roc_init_d68(&r);
        for (uint32_t i = 0U; i < RING_OVERFLOW_COUNTER_D68_CAP; ++i) assert(roc_push_d68(&r, i + t));
        uint32_t extra = 5U;
        for (uint32_t i = 0U; i < extra; ++i) assert(!roc_push_d68(&r, 500U + i));
        assert(roc_count_d68(&r) == RING_OVERFLOW_COUNTER_D68_CAP);
        assert(roc_overflow_d68(&r) == (uint64_t)extra);
        assert(roc_pushed_d68(&r) == RING_OVERFLOW_COUNTER_D68_CAP);
        for (uint32_t i = 0U; i < RING_OVERFLOW_COUNTER_D68_CAP; ++i) {
            uint32_t v = 0U;
            assert(roc_pop_d68(&r, &v) && v == i + t);
            assert(roc_count_d68(&r) == RING_OVERFLOW_COUNTER_D68_CAP - i - 1U);
        }
        assert(roc_count_d68(&r) == 0U);
    }
    return 0;
}
