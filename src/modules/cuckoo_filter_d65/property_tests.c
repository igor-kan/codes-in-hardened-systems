#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(cuckoo_filter_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        cuckoo_d65_t f;
        cuckoo_init_d65(&f);
        bool added[41];
        uint32_t successes = 0U;
        for (unsigned i = 0U; i < 41U; ++i) {
            uint64_t item = (uint64_t)(t * 100U + i);
            added[i] = cuckoo_add_d65(&f, item);
            if (added[i]) {
                successes += 1U;
                assert(cuckoo_contains_d65(&f, item));
            }
        }
        assert(cuckoo_size_d65(&f) == successes);
        for (unsigned i = 0U; i < 41U; ++i) {
            if (added[i]) {
                assert(!cuckoo_add_d65(&f, (uint64_t)(t * 100U + i)));
            }
        }
        assert(cuckoo_size_d65(&f) == successes);
    }
    return 0;
}
