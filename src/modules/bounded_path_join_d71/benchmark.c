#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char* bbase = "/var/log";
    const char* brel = "app.txt";
    char bout[64];
    bounded_path_join_d71_result_t br = {0U, 0U};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)bounded_path_join_d71_join(bbase, 8U, brel, 7U, bout, sizeof(bout), &br);
        sink += (int64_t)br.length;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bounded_path_join_d71 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
