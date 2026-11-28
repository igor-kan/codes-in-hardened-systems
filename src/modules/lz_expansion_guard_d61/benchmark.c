#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const uint8_t benc[8] = {0x82U, 'a', 'b', 'c', 0x00U, 0x03U, 0x00U, 0x03U};
    uint8_t bout[16];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        size_t bn = 0U;
    (void)lz_guard_decode_d61(benc, 8U, bout, 16U, 4U, &bn);
    sink = sink + (int64_t)bn;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("lz_expansion_guard_d61 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
