#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(weighted_rr_pick_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 1U; t <= 4U; ++t) {
        int32_t w[4];
        uint32_t ids[4];
        uint32_t n = 3U;
        int64_t sum = 0;
        for (uint32_t i = 0U; i < n; ++i) {
            w[i] = (int32_t)(t + i);
            ids[i] = 100U + i;
            sum += (int64_t)w[i];
        }
        wrr_d68_t r;
        assert(wrr_init_d68(&r, w, ids, n) == WEIGHTED_RR_PICK_D68_OK);
        uint32_t cnt[4] = {0U, 0U, 0U, 0U};
        for (int64_t k = 0; k < sum; ++k) {
            uint32_t id = 0U;
            assert(wrr_pick_d68(&r, &id) == WEIGHTED_RR_PICK_D68_OK);
            assert(id >= 100U && id < 100U + n);
            cnt[id - 100U] += 1U;
        }
        for (uint32_t i = 0U; i < n; ++i) {
            assert(cnt[i] == (uint32_t)w[i]);
        }
    }
    return 0;
}
