#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    entropy_health_d61_t bh;
    entropy_health_init_d61(&bh);
    uint8_t bbits[32];
    for (uint32_t i = 0; i < 32U; ++i) bbits[i] = (uint8_t)(i * 37U + 11U);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        entropy_health_update_bytes_d61(&bh, bbits, 32U);
    sink = sink + (int64_t)entropy_poker_chi_d61(&bh);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("entropy_health_test_d61 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
