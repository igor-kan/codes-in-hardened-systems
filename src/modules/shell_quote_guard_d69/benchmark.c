#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const char bq[] = "safe_word_123";
    char bqo[64];
    size_t bql = 0U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bql = 0U;
        sink += (int64_t)shq_encode_d69(bq, sizeof(bq) - 1U, bqo, sizeof(bqo), &bql);
        sink += (int64_t)bql;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("shell_quote_guard_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
