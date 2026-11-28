#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char bsub[200];
    for (size_t i = 0; i < sizeof(bsub); ++i) bsub[i] = (char)('a' + (char)(i % 26U));
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)glob_match_d61("a*z", 3U, bsub, sizeof(bsub));
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("glob_bounded_match_d61 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
