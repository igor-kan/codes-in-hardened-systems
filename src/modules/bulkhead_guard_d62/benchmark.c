#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    bulkhead_d62_t bb;
    const uint32_t bcaps[2] = {4U, 4U};
    (void)bulkhead_init_d62(&bb, 2U, bcaps);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        if ((iter & 1) == 0) (void)bulkhead_acquire_d62(&bb, 0U);
        else bulkhead_release_d62(&bb, 0U);
        sink += (int64_t)bulkhead_in_use_d62(&bb, 0U);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bulkhead_guard_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
