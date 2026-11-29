#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(hierarchical_quota_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    hq_tree_d62_t t;
    const uint32_t parents[5] = {UINT32_MAX, 0U, 0U, 1U, 1U};
    const uint64_t limits[5] = {500ULL, 200ULL, 180ULL, 90ULL, 90ULL};
    assert(hq_init_d62(&t, 5U, parents, limits));
    uint32_t state = 77U;
    for (unsigned step = 0U; step < 800U; ++step) {
        state = state * 1664525U + 1013904223U;
        uint32_t node = 1U + (state % 4U);
        uint32_t op = (state >> 16) % 3U;
        uint64_t amount = 1ULL + (uint64_t)(state % 17U);
        if (op == 0U) {
            (void)hq_charge_d62(&t, node, amount);
        } else if (op == 1U) {
            (void)hq_refund_d62(&t, node, amount);
        } else {
            assert(hq_available_d62(&t, node) <= limits[node]);
        }
        for (uint32_t i = 0U; i < 5U; ++i) {
            assert(hq_used_d62(&t, i) <= limits[i]);
            if (i > 0U) {
                assert(hq_used_d62(&t, i) <= hq_used_d62(&t, parents[i]));
            }
        }
    }
    assert(!hq_charge_d62(&t, 9U, 1ULL));
    assert(hq_used_d62(&t, 9U) == 0ULL);
    return 0;
}
