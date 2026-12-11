#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char bl[] = "  key = value  ";
    ini_kv_d69_t bkv = {0U, 0U, 0U, 0U};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)ini_parse_line_d69(bl, sizeof(bl) - 1U, &bkv);
        sink += (int64_t)bkv.val_len;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bounded_ini_kv_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
