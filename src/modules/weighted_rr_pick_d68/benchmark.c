#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t ww[3] = {3, 2, 1};
    uint32_t wi[3] = {1U, 2U, 3U};
    wrr_d68_t wr;
    (void)wrr_init_d68(&wr, ww, wi, 3U);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        uint32_t wid = 0U;
        sink += (int64_t)wrr_pick_d68(&wr, &wid);
        sink += (int64_t)wid;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("weighted_rr_pick_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
