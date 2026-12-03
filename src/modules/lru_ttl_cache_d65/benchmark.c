#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    lru_cache_d65_t c;
    lru_init_d65(&c);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        int64_t v;
        (void)lru_put_d65(&c, (uint64_t)(iter & 7), (int64_t)iter, 100000U, (uint32_t)iter);
        sink += lru_get_d65(&c, (uint64_t)(iter & 7), (uint32_t)iter, &v) ? v : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("lru_ttl_cache_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
