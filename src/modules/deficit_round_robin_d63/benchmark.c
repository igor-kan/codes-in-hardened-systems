#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    drr_scheduler_d63_t bst;
    drr_init_d63(&bst, 4U, 64U);
    for (uint32_t qx = 0U; qx < 4U; ++qx) {
        for (uint32_t k = 0U; k < 8U; ++k) drr_enqueue_d63(&bst, qx, 64U);
    }
    uint32_t bq = 0U;
    uint32_t bs = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        if (drr_dequeue_d63(&bst, &bq, &bs)) {
            sink += (int64_t)bs;
            drr_enqueue_d63(&bst, bq, bs);
        }
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("deficit_round_robin_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
