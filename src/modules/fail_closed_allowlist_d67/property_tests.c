#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(fail_closed_allowlist_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        allowlist_d67_t a;
        fca_init_d67(&a);
        uint32_t n = 5U + t;
        for (uint32_t k = 0U; k < n; ++k) {
            assert(fca_add_d67(&a, 100U + (n - 1U - k)));
        }
        assert(fca_count_d67(&a) == n);
        for (uint32_t k = 0U; k < n; ++k) {
            assert(fca_allowed_d67(&a, 100U + k));
        }
        assert(!fca_allowed_d67(&a, 99U));
        assert(!fca_decide_d67(&a, 200U));
        assert(fca_denials_d67(&a) == 1ULL);
        uint32_t before = fca_count_d67(&a);
        assert(fca_add_d67(&a, 100U));
        assert(fca_count_d67(&a) == before);
        for (uint32_t k = 1U; k < fca_count_d67(&a); ++k) {
            assert(a.ids[k - 1U] < a.ids[k]);
        }
    }
    return 0;
}
