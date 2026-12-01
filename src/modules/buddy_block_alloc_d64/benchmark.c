#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    buddy_d64_t b;
    buddy_init_d64(&b);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        int32_t blk = buddy_alloc_d64(&b, 4U);
        if (blk >= 0) { sink += (int64_t)blk; buddy_free_d64(&b, blk, 4U); }
        else sink += 1;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("buddy_block_alloc_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
