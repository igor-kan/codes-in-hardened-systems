#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char hsrc[] = {'\\', 'x', '4', '1', '\\', 'x', '4', '2', 'A', '\\', 'n'};
    uint8_t hout[32];
    size_t hlen = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        hlen = 0U;
        sink += (int64_t)heu_unescape_d67(hsrc, sizeof(hsrc), hout, sizeof(hout), &hlen);
        sink += (int64_t)hlen;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("hex_escape_unescape_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
