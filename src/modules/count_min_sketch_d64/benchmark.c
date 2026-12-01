#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    cms_d64_t s;
    cms_init_d64(&s, 77ULL);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        cms_add_d64(&s, (uint64_t)(iter & 31), 1U);
        sink += (int64_t)cms_estimate_d64(&s, (uint64_t)(iter & 31));
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("count_min_sketch_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
