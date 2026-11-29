#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    redos_budget_d62_t bstats;
    const char* bpat = "a*b*c*d";
    const char* btext = "aaaaabbbbcccccddddd";
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        (void)redos_match_d62(bpat, btext, 100000ULL, &bstats);
        sink += (int64_t)(bstats.used & 0xffULL);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("redos_budget_guard_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
