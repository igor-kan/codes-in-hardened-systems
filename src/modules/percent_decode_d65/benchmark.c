#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t pbuf[64];
    size_t pn = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        pn = 0U;
        sink += (int64_t)pct_decode_d65("%41%42", 6U, pbuf, sizeof(pbuf), &pn);
        sink += (int64_t)pn;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("percent_decode_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
