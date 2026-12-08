#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    fault_latch_d67_t fl;
    sfl_init_d67(&fl);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        (void)sfl_trip_d67(&fl, (uint32_t)((unsigned)iter & 63U));
        sink += (int64_t)sfl_count_d67(&fl);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("sticky_fault_latch_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
