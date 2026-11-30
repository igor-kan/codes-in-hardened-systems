#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(stable_bloom_blacklist_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    stable_bloom_d63_t f;
    assert(stable_bloom_init_d63(&f, 1024U, 3U, 3U, 1U, 777ULL));
    uint32_t false_hits = 0U;
    for (uint32_t i = 0U; i < 150U; ++i) {
        uint8_t key[4] = {(uint8_t)(i * 3U), (uint8_t)(i >> 5), 0x11U, 0x22U};
        assert(stable_bloom_add_d63(&f, key, sizeof key));
        assert(stable_bloom_query_d63(&f, key, sizeof key));
    }
    for (uint32_t i = 0U; i < 400U; ++i) {
        uint8_t key[4] = {(uint8_t)(i * 7U + 1U), (uint8_t)(i >> 3), 0x33U, 0x44U};
        if (stable_bloom_query_d63(&f, key, sizeof key)) false_hits += 1U;
    }
    assert(false_hits < 120U);
    assert(stable_bloom_count_d63(&f) <= 1024U);
    stable_bloom_d63_t a;
    stable_bloom_d63_t b;
    assert(stable_bloom_init_d63(&a, 512U, 2U, 2U, 2U, 99ULL));
    assert(stable_bloom_init_d63(&b, 512U, 2U, 2U, 2U, 100ULL));
    for (uint32_t i = 0U; i < 40U; ++i) {
        uint8_t key[2] = {(uint8_t)i, 0x77U};
        assert(stable_bloom_add_d63(&a, key, 2U));
        assert(stable_bloom_add_d63(&b, key, 2U));
    }
    assert(memcmp(a.cells, b.cells, sizeof a.cells) != 0);
    assert(a.used <= 512U && b.used <= 512U);
    return 0;
}
