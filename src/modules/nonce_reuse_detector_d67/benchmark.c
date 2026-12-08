#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    nonce_table_d67_t nt;
    nrd_init_d67(&nt);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bool nf = false;
        sink += (int64_t)nrd_offer_d67(&nt, (uint64_t)((unsigned)iter & 63U), &nf);
        sink += nf ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("nonce_reuse_detector_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
