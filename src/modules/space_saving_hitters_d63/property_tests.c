#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(space_saving_hitters_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    space_saving_d63_t s;
    assert(space_saving_init_d63(&s, 4U));
    uint64_t freq[10];
    for (uint32_t i = 0U; i < 10U; ++i) freq[i] = 0ULL;
    uint32_t seed = 20261130U;
    for (uint32_t i = 0U; i < 400U; ++i) {
        seed = seed * 1664525U + 1013904223U;
        uint32_t key = (seed >> 16) % 10U;
        freq[key] += 1ULL;
        assert(space_saving_add_d63(&s, (uint64_t)key));
    }
    assert(space_saving_size_d63(&s) <= 4U);
    uint64_t keys[16];
    uint64_t counts[16];
    uint64_t errors[16];
    uint32_t n = space_saving_snapshot_d63(&s, keys, counts, errors, 16U);
    assert(n == space_saving_size_d63(&s));
    for (uint32_t i = 0U; i < n; ++i) {
        assert(keys[i] < 10ULL);
        if (i + 1U < n) assert(counts[i] >= counts[i + 1U]);
        uint64_t f = freq[keys[i]];
        assert(counts[i] >= f);
        assert(counts[i] - errors[i] <= f);
    }
    uint64_t top_keys[4];
    uint64_t top_counts[4];
    assert(space_saving_top_d63(&s, top_keys, top_counts, 4U) == 4U);
    for (uint32_t i = 1U; i < 4U; ++i) assert(top_counts[i - 1U] >= top_counts[i]);
    return 0;
}
