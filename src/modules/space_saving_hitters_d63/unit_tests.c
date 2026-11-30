#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(space_saving_hitters_d63_validate_len(1) == SPACE_SAVING_HITTERS_D63_OK);
    space_saving_d63_t s;
    assert(space_saving_init_d63(&s, 3U));
    assert(!space_saving_init_d63(&s, 0U));
    assert(!space_saving_init_d63(&s, 17U));
    assert(!space_saving_init_d63(NULL, 3U));
    assert(space_saving_init_d63(&s, 3U));
    for (uint32_t i = 0U; i < 5U; ++i) assert(space_saving_add_d63(&s, 10ULL));
    for (uint32_t i = 0U; i < 3U; ++i) assert(space_saving_add_d63(&s, 20ULL));
    for (uint32_t i = 0U; i < 2U; ++i) assert(space_saving_add_d63(&s, 30ULL));
    uint64_t count = 0ULL;
    uint64_t error = 0ULL;
    assert(space_saving_estimate_d63(&s, 10ULL, &count, &error));
    assert(count == 5ULL && error == 0ULL);
    assert(space_saving_estimate_d63(&s, 20ULL, &count, &error));
    assert(count == 3ULL && error == 0ULL);
    assert(!space_saving_estimate_d63(&s, 99ULL, &count, &error));
    assert(space_saving_size_d63(&s) == 3U);
    uint64_t keys[8];
    uint64_t counts[8];
    uint64_t errors[8];
    uint32_t n = space_saving_snapshot_d63(&s, keys, counts, errors, 8U);
    assert(n == 3U);
    assert(keys[0] == 10ULL && counts[0] == 5ULL);
    assert(counts[1] >= counts[2]);
    for (uint32_t i = 0U; i < 4U; ++i) assert(space_saving_add_d63(&s, 40ULL));
    assert(space_saving_size_d63(&s) == 3U);
    assert(space_saving_estimate_d63(&s, 40ULL, &count, &error));
    assert(count == 6ULL && error == 2ULL);
    for (uint32_t i = 0U; i < 6U; ++i) space_saving_add_d63(&s, 50ULL + i);
    assert(space_saving_size_d63(&s) == 3U);
    assert(!space_saving_estimate_d63(NULL, 1ULL, &count, &error));
    assert(space_saving_top_d63(&s, keys, counts, 0U) == 0U);
    assert(space_saving_hitters_d63_verify_guard(true) == SPACE_SAVING_HITTERS_D63_OK);
    return 0;
}
