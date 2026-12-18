#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t bbuf[64];
    for (size_t i = 0U; i < 64U; ++i) bbuf[i] = (uint8_t)(i * 7U + 1U);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        inet_checksum_rfc1071_d71_result_t br;
        sink += (int64_t)inet_checksum_rfc1071_d71_compute(bbuf, 64U, &br);
        sink += (int64_t)br.checksum;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("inet_checksum_rfc1071_d71 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
