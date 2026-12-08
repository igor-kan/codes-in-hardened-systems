#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t bsrc[9] = {'a', 0xE2, 0x80, 0xAE, 'b', 'c', 0xE2, 0x80, 0xAE};
    uint8_t bout[16];
    size_t blen = 0U;
    uint32_t brm = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        blen = 0U;
        brm = 0U;
        sink += (int64_t)bcs_scrub_d66(bsrc, 9U, bout, sizeof(bout), &blen, &brm);
        sink += (int64_t)blen;
        sink += (int64_t)brm;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bidi_control_scrub_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
