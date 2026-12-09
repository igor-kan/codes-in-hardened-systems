#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    ring_d68_t rr;
    roc_init_d68(&rr);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        (void)roc_push_d68(&rr, (uint32_t)iter);
        sink += (int64_t)roc_overflow_d68(&rr);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("ring_overflow_counter_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
