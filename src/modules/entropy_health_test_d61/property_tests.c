#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(entropy_health_test_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    entropy_health_d61_t h;
    entropy_health_init_d61(&h);
    uint32_t state = 2463534242U;
    for (uint32_t i = 0; i < 256U; ++i) {
        state = state * 1664525U + 1013904223U;
        entropy_health_update_d61(&h, (uint8_t)((state >> 31) & 1U));
    }
    assert(h.ones <= h.total);
    assert(h.runs >= 1ULL && h.runs <= h.total);
    assert(entropy_monobit_ok_d61(&h, h.total));
    uint64_t bin_total = 0ULL;
    for (uint32_t i = 0; i < ENTROPY_POKER_BINS; ++i) bin_total += h.poker[i];
    assert(bin_total == h.total / 4ULL);
    entropy_health_d61_t h2;
    entropy_health_init_d61(&h2);
    const uint8_t block[8] = {0x0fU, 0xf0U, 0xaaU, 0x55U, 0x33U, 0xccU, 0x00U, 0xffU};
    entropy_health_update_bytes_d61(&h2, block, 8U);
    assert(h2.total == 64ULL && h2.ones <= h2.total);
    assert(h2.runs >= 1ULL && h2.runs <= h2.total);
    return 0;
}
