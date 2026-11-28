#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char bsrc[32];
    for (int i = 0; i < 32; ++i) bsrc[i] = (char)('a' + (i % 26));
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        char bout[128];
    size_t bn = 0U;
    (void)json_escape_bounded_d61(bsrc, 32U, bout, sizeof(bout), &bn);
    sink = sink + (int64_t)bn;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("json_escape_bounded_d61 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
