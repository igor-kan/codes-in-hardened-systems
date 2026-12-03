#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(loghist_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        loghist_d65_t h;
        loghist_init_d65(&h);
        uint64_t sorted[32];
        uint64_t maxv = 0ULL;
        for (uint32_t i = 0U; i < 32U; ++i) {
            uint64_t v = (uint64_t)((t * 13U + i * 7U) % 97U);
            sorted[i] = v;
            loghist_record_d65(&h, v);
            if (v > maxv) maxv = v;
        }
        assert(loghist_count_d65(&h) == 32ULL);
        assert(loghist_max_d65(&h) == maxv);
        for (uint32_t i = 1U; i < 32U; ++i) {
            uint64_t key = sorted[i];
            uint32_t j = i;
            while (j > 0U && sorted[j - 1U] > key) {
                sorted[j] = sorted[j - 1U];
                j -= 1U;
            }
            sorted[j] = key;
        }
        uint32_t nums[4] = {1U, 2U, 3U, 9U};
        for (uint32_t q = 0U; q < 4U; ++q) {
            uint32_t target = (uint32_t)((32U * nums[q] + 9U) / 10U);
            uint64_t truth = sorted[target - 1U];
            uint64_t est = loghist_quantile_d65(&h, nums[q], 10U);
            assert(est >= truth);
            assert(est <= maxv);
        }
    }
    return 0;
}
