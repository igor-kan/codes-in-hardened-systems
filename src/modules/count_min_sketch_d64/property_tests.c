#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(count_min_sketch_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 8U; ++t) {
        cms_d64_t s;
        cms_init_d64(&s, 0xabc00000ULL + t);
        uint64_t real = 0ULL;
        for (unsigned i = 0U; i < 12U; ++i) {
            uint32_t add = (uint32_t)((i * 7U + t) % 5U + 1U);
            cms_add_d64(&s, (uint64_t)i, add);
            real += add;
        }
        for (unsigned i = 0U; i < 12U; ++i) {
            uint32_t add = (uint32_t)((i * 7U + t) % 5U + 1U);
            assert(cms_estimate_d64(&s, (uint64_t)i) >= add);
        }
        assert(cms_total_d64(&s) >= real);
    }
    return 0;
}
