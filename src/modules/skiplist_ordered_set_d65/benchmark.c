#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    skiplist_d65_t sl;
    sl_init_d65(&sl);
    for (int i = 0; i < 20; ++i) (void)sl_insert_d65(&sl, (int64_t)i);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)sl_size_d65(&sl);
        sink += sl_contains_d65(&sl, (int64_t)(iter & 15)) ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("skiplist_ordered_set_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
