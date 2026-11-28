#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    replay_window_d61_t bw;
    replay_init_d61(&bw, 0ULL);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)replay_accept_d61(&bw, (uint64_t)iter + 1ULL);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("replay_window_bitmap_d61 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
