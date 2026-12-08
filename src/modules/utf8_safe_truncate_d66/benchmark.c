#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t utf8_buf[12] = {'A', 0xC3, 0xA9, 'B', 0xE2, 0x82, 0xAC, 'C', 'D', 'E', 'F', 'G'};
    size_t utf8_len = 0U;
    bool utf8_comp = false;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        utf8_len = 0U;
        utf8_comp = false;
        sink += (int64_t)ust_truncate_d66(utf8_buf, 12U, (size_t)((unsigned)iter % 13U), &utf8_len, &utf8_comp);
        sink += (int64_t)utf8_len;
        sink += utf8_comp ? 1 : 0;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("utf8_safe_truncate_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
