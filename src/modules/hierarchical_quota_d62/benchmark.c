#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    hq_tree_d62_t bq;
    const uint32_t bparents[4] = {UINT32_MAX, 0U, 1U, 2U};
    const uint64_t blimits[4] = {10000ULL, 5000ULL, 2000ULL, 500ULL};
    (void)hq_init_d62(&bq, 4U, bparents, blimits);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        if ((iter & 1) == 0) (void)hq_charge_d62(&bq, 3U, 2ULL);
        else (void)hq_refund_d62(&bq, 3U, 2ULL);
        sink += (int64_t)hq_used_d62(&bq, 0U);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("hierarchical_quota_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
