#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(count_sketch_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 8U; ++t) {
        count_sketch_d65_t s;
        cs_init_d65(&s, 1000ULL + t);
        int32_t total = 0;
        for (unsigned i = 0U; i < 24U; ++i) {
            int32_t d = (int32_t)((i + t) % 5U) + 1;
            uint64_t item = ((i % 3U) == 0U) ? 42ULL : (uint64_t)(200U + i);
            cs_add_d65(&s, item, d);
            total += d;
        }
        int32_t e = cs_estimate_d65(&s, 42ULL);
        assert(e == cs_estimate_d65(&s, 42ULL));
        assert(e >= -total && e <= total);
    }
    for (unsigned d = 1U; d <= 9U; ++d) {
        count_sketch_d65_t s;
        cs_init_d65(&s, (uint64_t)d * 7919ULL);
        cs_add_d65(&s, 99ULL, (int32_t)d);
        assert(cs_estimate_d65(&s, 99ULL) == (int32_t)d);
    }
    return 0;
}
