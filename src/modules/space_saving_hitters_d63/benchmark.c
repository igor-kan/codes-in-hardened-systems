#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    space_saving_d63_t bst;
    space_saving_init_d63(&bst, 8U);
    uint64_t bcount = 0ULL;
    uint64_t berr = 0ULL;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        space_saving_add_d63(&bst, (uint64_t)(iter % 6));
        if (space_saving_estimate_d63(&bst, (uint64_t)(iter % 6), &bcount, &berr)) {
            sink += (int64_t)bcount;
        }
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("space_saving_hitters_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
