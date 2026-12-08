#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(quorum_threshold_gate_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint32_t th = 1U; th <= 5U; ++th) {
        quorum_d67_t q;
        qtg_init_d67(&q, th);
        bool prev = qtg_reached_d67(&q);
        assert(!prev);
        for (uint32_t v = 0U; v < 8U; ++v) {
            assert(qtg_vote_d67(&q, v));
            assert(qtg_vote_d67(&q, v));
            uint32_t c = qtg_count_d67(&q);
            assert(c == v + 1U);
            bool now = qtg_reached_d67(&q);
            assert(now == (c >= th));
            if (prev) {
                assert(now);
            }
            prev = now;
        }
        assert(qtg_reached_d67(&q));
    }
    return 0;
}
