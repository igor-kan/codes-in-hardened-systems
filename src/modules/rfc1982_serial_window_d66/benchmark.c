#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    serial_window_d66_t sw;
    sn_init_d66(&sw, 123456U, 64U);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += sn_accept_d66(&sw, 123456U + (uint32_t)iter + 1U) ? 1 : 0;
        sink += (int64_t)(sn_last_d66(&sw) & 1U);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("rfc1982_serial_window_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
