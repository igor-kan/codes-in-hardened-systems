#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    edf_task_d62_t btasks[2];
    btasks[0].period = 4ULL;
    btasks[0].wcet = 1ULL;
    btasks[0].deadline = 4ULL;
    btasks[1].period = 6ULL;
    btasks[1].wcet = 2ULL;
    btasks[1].deadline = 6ULL;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += edf_feasible_d62(btasks, 2U) ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("edf_deadline_admit_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
