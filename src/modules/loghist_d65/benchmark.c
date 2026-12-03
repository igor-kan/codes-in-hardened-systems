#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    loghist_d65_t lh;
    loghist_init_d65(&lh);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        loghist_record_d65(&lh, (uint64_t)((iter * 37) & 255));
        sink += (int64_t)loghist_quantile_d65(&lh, 1U, 2U);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("loghist_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
