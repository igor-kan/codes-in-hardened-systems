#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    quorum_d67_t qg;
    qtg_init_d67(&qg, 8U);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        (void)qtg_vote_d67(&qg, (uint32_t)((unsigned)iter & 15U));
        sink += (int64_t)qtg_count_d67(&qg);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("quorum_threshold_gate_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
