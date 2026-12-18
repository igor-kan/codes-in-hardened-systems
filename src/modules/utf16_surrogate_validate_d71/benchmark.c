#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint16_t bunits[10];
    for (size_t i = 0U; i < 8U; ++i) bunits[i] = (uint16_t)(0x41U + i);
    bunits[8] = 0xD83DU;
    bunits[9] = 0xDE00U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        utf16_surrogate_validate_d71_stats_t bst = {0U, 0U};
        sink += (int64_t)utf16_surrogate_validate_d71_validate(bunits, 10U, &bst);
        sink += (int64_t)bst.codepoints;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("utf16_surrogate_validate_d71 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
