#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    cuckoo_d65_t fc;
    cuckoo_init_d65(&fc);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        if (cuckoo_add_d65(&fc, (uint64_t)(iter & 31))) sink += 1;
        sink += cuckoo_contains_d65(&fc, (uint64_t)(iter & 31)) ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("cuckoo_filter_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
