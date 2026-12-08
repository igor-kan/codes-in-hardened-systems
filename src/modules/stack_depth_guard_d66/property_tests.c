#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(stack_depth_guard_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint32_t lim = 1U; lim <= 4U; ++lim) {
        depth_guard_d66_t g;
        sdg_init_d66(&g, lim);
        for (uint32_t r = 0U; r < 6U; ++r) {
            uint32_t entered = 0U;
            while (sdg_enter_d66(&g)) {
                entered += 1U;
                assert(entered <= lim);
            }
            assert(sdg_depth_d66(&g) == lim);
            assert(sdg_overflows_d66(&g) == r + 1U);
            for (uint32_t k = 0U; k < entered; ++k) {
                assert(sdg_leave_d66(&g));
            }
            assert(sdg_depth_d66(&g) == 0U);
        }
        assert(sdg_high_water_d66(&g) == lim);
    }
    return 0;
}
