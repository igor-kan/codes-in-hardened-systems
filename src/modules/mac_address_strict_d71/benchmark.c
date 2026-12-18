#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    mac_address_strict_d71_t mac;
    mac_address_strict_d71_init(&mac);
    char bout[32];
    size_t bol = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        mac_address_strict_d71_parse(&mac, "AA:BB:CC:DD:EE:FF", 17U);
        bol = 0U;
        sink += (int64_t)mac_address_strict_d71_format(&mac, bout, sizeof(bout), &bol);
        sink += (int64_t)bol;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("mac_address_strict_d71 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
