#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    count_sketch_d65_t cs;
    cs_init_d65(&cs, 42ULL);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        cs_add_d65(&cs, (uint64_t)(iter & 15), 1);
        sink += (int64_t)cs_estimate_d65(&cs, (uint64_t)(iter & 15));
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("count_sketch_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
