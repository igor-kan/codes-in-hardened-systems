#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    fault_injector_d66_t fi;
    fi_init_d66(&fi, 42ULL);
    uint8_t fbuf[16] = {0};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)fi_flip_n_d66(&fi, fbuf, sizeof(fbuf), 1U);
        sink += (int64_t)fi_flips_d66(&fi);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("deterministic_fault_inject_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
