#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char nstr[] = "1234567890123456789";
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        uint64_t pv = 0ULL;
        sink += (int64_t)u64p_parse_d68(nstr, sizeof(nstr) - 1U, &pv);
        sink += (int64_t)(pv & 0xFFULL);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("strict_u64_parse_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
