#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    ipv6_prefix_d69_t bp;
    (void)ipv6_parse_d69("2001:db8::1/32", sizeof("2001:db8::1/32") - 1U, &bp);
    uint32_t baddr[4] = {0x20010DB8U, 1U, 2U, 3U};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += ipv6_match_d69(&bp, baddr) ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("strict_ipv6_prefix_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
