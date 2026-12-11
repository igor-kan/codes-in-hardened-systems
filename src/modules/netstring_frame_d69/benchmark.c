#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char bn[] = "5:hello,";
    netstring_d69_t bns = {0U, 0U, 0U};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)netstring_parse_d69(bn, sizeof(bn) - 1U, 0U, &bns);
        sink += (int64_t)bns.data_len;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("netstring_frame_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
