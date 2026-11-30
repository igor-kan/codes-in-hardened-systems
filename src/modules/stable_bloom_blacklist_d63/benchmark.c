#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    stable_bloom_d63_t bst;
    stable_bloom_init_d63(&bst, 512U, 3U, 2U, 1U, 4242ULL);
    const uint8_t bkey[6] = {1U, 2U, 3U, 4U, 5U, 6U};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        stable_bloom_add_d63(&bst, bkey, 6U);
        sink += stable_bloom_query_d63(&bst, bkey, 6U) ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("stable_bloom_blacklist_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
