#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    roaring_d64_t br;
    roaring_init_d64(&br);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        roaring_add_d64(&br, (uint32_t)(iter * 3U + 1U));
        sink += (int64_t)roaring_cardinality_d64(&br);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("roaring_bitmap_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
