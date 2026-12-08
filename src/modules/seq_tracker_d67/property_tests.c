#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(seq_tracker_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        seq_tracker_d67_t tk;
        sg_init_d67(&tk, 0ULL);
        uint64_t last_del = 0ULL;
        uint64_t last_base = 0ULL;
        for (unsigned k = 0U; k < 40U; ++k) {
            uint64_t seq = (uint64_t)((k * 7U + t) % 20U);
            (void)sg_observe_d67(&tk, seq);
            assert(sg_delivered_d67(&tk) >= last_del);
            assert(sg_base_d67(&tk) >= last_base);
            last_del = sg_delivered_d67(&tk);
            last_base = sg_base_d67(&tk);
        }
        seq_tracker_d67_t run;
        sg_init_d67(&run, 1000ULL);
        for (uint64_t k = 0U; k < 32U; ++k) {
            assert(sg_observe_d67(&run, 1000ULL + k));
        }
        assert(sg_delivered_d67(&run) == 32ULL);
        assert(sg_base_d67(&run) == 1032ULL);
    }
    return 0;
}
