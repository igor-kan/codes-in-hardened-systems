#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint64_t ba = 123456789ULL;
    uint64_t bb = 987654321ULL;
    uint64_t bg = 0ULL;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bg = bgcd_d69(ba, bb);
        sink += (int64_t)(bg & 0xFFULL);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("binary_gcd_lcm_guard_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
