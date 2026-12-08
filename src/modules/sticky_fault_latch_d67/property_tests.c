#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(sticky_fault_latch_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint32_t k = 1U; k <= 8U; ++k) {
        fault_latch_d67_t l;
        sfl_init_d67(&l);
        for (uint32_t b = 0U; b < k; ++b) {
            assert(sfl_trip_d67(&l, b));
            assert(sfl_trip_d67(&l, b));
        }
        assert(sfl_count_d67(&l) == k);
        assert(sfl_trips_d67(&l) == (uint64_t)k);
        for (uint32_t b = 0U; b < k; ++b) {
            assert(sfl_is_set_d67(&l, b));
        }
        sfl_reset_d67(&l);
        assert(sfl_count_d67(&l) == 0U);
        assert(sfl_trips_d67(&l) == (uint64_t)k);
    }
    return 0;
}
