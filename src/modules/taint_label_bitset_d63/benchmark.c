#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    taint_graph_d63_t bst;
    taint_init_d63(&bst, 64U);
    for (uint32_t i = 0U; i + 1U < 64U; ++i) taint_add_edge_d63(&bst, i, i + 1U);
    taint_add_label_d63(&bst, 0U, 1U);
    taint_propagate_d63(&bst);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)(taint_labels_d63(&bst, (uint32_t)(iter & 63)) & 0xffULL);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("taint_label_bitset_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
