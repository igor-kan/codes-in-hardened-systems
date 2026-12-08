#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    allowlist_d67_t al;
    fca_init_d67(&al);
    for (uint32_t i = 0U; i < 32U; ++i) {
        (void)fca_add_d67(&al, i * 2U);
    }
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += fca_decide_d67(&al, (uint32_t)((unsigned)iter & 63U)) ? 1 : 0;
        sink += (int64_t)(fca_denials_d67(&al) & 1ULL);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("fail_closed_allowlist_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
