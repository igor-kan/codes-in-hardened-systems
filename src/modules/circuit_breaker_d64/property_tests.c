#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(circuit_breaker_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 10U; ++t) {
        cb_d64_t b;
        cb_init_d64(&b, 2U, 2U, 3U);
        uint32_t now = 0U;
        for (unsigned i = 0U; i < 40U; ++i) {
            cb_state_d64_t st = cb_state_d64(&b);
            assert(st == CB_CLOSED_D64 || st == CB_OPEN_D64 || st == CB_HALF_D64);
            bool allowed = cb_allow_d64(&b, now);
            if (cb_state_d64(&b) == CB_OPEN_D64) assert(!allowed);
            cb_on_result_d64(&b, ((i + t) % 3U) != 0U, now);
            now += 1U;
        }
        cb_state_d64_t end = cb_state_d64(&b);
        assert(end == CB_CLOSED_D64 || end == CB_OPEN_D64 || end == CB_HALF_D64);
    }
    return 0;
}
