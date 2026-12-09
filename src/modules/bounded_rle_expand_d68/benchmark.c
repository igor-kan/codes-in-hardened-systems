#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    rle_pair_d68_t rp[3] = {{'X', 4U}, {'Y', 3U}, {'Z', 2U}};
    uint8_t rout[16];
    size_t rol = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        rol = 0U;
        sink += (int64_t)rle_expand_d68(rp, 3U, rout, sizeof(rout), &rol);
        sink += (int64_t)rol;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bounded_rle_expand_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
