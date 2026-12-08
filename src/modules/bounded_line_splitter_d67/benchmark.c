#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char lsrc[] = "one\ntwo\nthree\nfour\nfive\nsix\nseven\neight\n";
    line_span_d67_t lsp[16];
    size_t llc = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        llc = 0U;
        sink += (int64_t)bls_split_d67(lsrc, sizeof(lsrc) - 1U, 16U, lsp, 16U, &llc);
        sink += (int64_t)llc;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bounded_line_splitter_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
