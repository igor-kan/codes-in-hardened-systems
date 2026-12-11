#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char bx[] = {'a', '<', 'b', '&', 'c', (char)34, 'd'};
    char bo[64];
    size_t bl = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bl = 0U;
        sink += (int64_t)xml_attr_encode_d69(bx, sizeof(bx), bo, sizeof(bo), &bl);
        sink += (int64_t)bl;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("xml_attr_escape_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
