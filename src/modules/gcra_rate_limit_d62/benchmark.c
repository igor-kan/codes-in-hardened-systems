#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    gcra_d62_t bg;
    (void)gcra_init_d62(&bg, 10ULL, 25ULL);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        if (gcra_allow_d62(&bg, (uint64_t)iter * 3ULL)) sink += 1;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("gcra_rate_limit_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
