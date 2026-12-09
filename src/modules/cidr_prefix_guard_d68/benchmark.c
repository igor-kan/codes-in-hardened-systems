#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    cidr_d68_t cc;
    const char cstr[] = "10.0.0.0/8";
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)cidr_parse_d68(cstr, sizeof(cstr) - 1U, &cc);
        sink += cidr_match_d68(&cc, (uint32_t)iter) ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("cidr_prefix_guard_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
