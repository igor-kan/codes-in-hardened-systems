#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    seq_tracker_d67_t sq;
    sg_init_d67(&sq, 0ULL);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += sg_observe_d67(&sq, (uint64_t)iter) ? 1 : 0;
        sink += (int64_t)sg_delivered_d67(&sq);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("seq_tracker_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
