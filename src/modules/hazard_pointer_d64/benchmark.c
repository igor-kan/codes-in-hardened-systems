#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    hp_d64_t hp;
    hp_init_d64(&hp);
    int32_t bs = hp_acquire_slot_d64(&hp);
    int obj = 0;
    void* bout[4];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        hp_protect_d64(&hp, bs, &obj);
        sink += (int64_t)hp_reclaim_d64(&hp, bout, 4U);
        hp_clear_d64(&hp, bs);
        (void)hp_retire_d64(&hp, &obj);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("hazard_pointer_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
