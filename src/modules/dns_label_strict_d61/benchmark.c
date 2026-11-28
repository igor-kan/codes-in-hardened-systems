#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char bname[11] = {'e','x','a','m','p','l','e','.','c','o','m'};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        char bout[16];
    size_t bn = 0U;
    (void)dns_name_normalize_d61(bname, 11U, bout, sizeof(bout), &bn);
    sink = sink + (int64_t)bn;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("dns_label_strict_d61 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
