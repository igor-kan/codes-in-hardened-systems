#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char bname[12] = {'C', 'o', 'n', 't', 'e', 'n', 't', '-', 'T', 'y', 'p', 'e'};
    char bval[32];
    for (uint32_t i = 0; i < 32U; ++i) bval[i] = (char)('a' + (char)(i % 26U));
    char bout[32];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        uint32_t ok = (http_name_token_valid_d61(bname, 12U) && http_value_safe_d61(bval, 32U)) ? 1U : 0U;
    size_t bn = 0U;
    if (http_value_trim_d61(bval, 32U, bout, sizeof(bout), &bn)) ok += (uint32_t)bn;
    sink = sink + (int64_t)ok;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("http_header_guard_d61 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
