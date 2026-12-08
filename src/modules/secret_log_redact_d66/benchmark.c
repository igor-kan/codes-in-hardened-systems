#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char ssrc[45] = "id=0123456789abcdef sid=0123456789abcdef end";
    char sout[128];
    size_t slen = 0U;
    uint32_t srd = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        slen = 0U;
        srd = 0U;
        sink += (int64_t)slr_redact_d66(ssrc, 44U, 8U, sout, sizeof(sout), &slen, &srd);
        sink += (int64_t)slen;
        sink += (int64_t)srd;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("secret_log_redact_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
