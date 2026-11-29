#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bulkhead_guard_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    bulkhead_d62_t b;
    const uint32_t caps[3] = {3U, 2U, 4U};
    assert(bulkhead_init_d62(&b, 3U, caps));
    uint32_t state = 99U;
    for (unsigned step = 0U; step < 3000U; ++step) {
        state = state * 1664525U + 1013904223U;
        uint32_t group = state % 3U;
        if ((state & 0x100U) != 0U) {
            (void)bulkhead_acquire_d62(&b, group);
        } else {
            bulkhead_release_d62(&b, group);
        }
        uint32_t total = 0U;
        for (uint32_t i = 0U; i < 3U; ++i) {
            uint32_t used = bulkhead_in_use_d62(&b, i);
            assert(used <= caps[i]);
            assert(bulkhead_available_d62(&b, i) == caps[i] - used);
            total += used;
        }
        assert(total <= 9U);
    }
    assert(!bulkhead_acquire_d62(&b, 5U));
    assert(bulkhead_available_d62(&b, 5U) == 0U);
    return 0;
}
