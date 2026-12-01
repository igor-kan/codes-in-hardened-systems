#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    cb_d64_t b;
    cb_init_d64(&b, 3U, 1U, 1000U);
    uint32_t tick = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        cb_on_result_d64(&b, (iter & 1) == 0, tick);
        tick += 1U;
        sink += (int64_t)cb_state_d64(&b);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("circuit_breaker_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
