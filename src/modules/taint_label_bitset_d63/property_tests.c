#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(taint_label_bitset_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    taint_graph_d63_t g;
    taint_init_d63(&g, 16U);
    uint64_t adj[16];
    for (uint32_t i = 0U; i < 16U; ++i) adj[i] = 0ULL;
    uint32_t seed = 424242U;
    for (uint32_t i = 0U; i < 16U; ++i) {
        for (uint32_t j = i + 1U; j < 16U; ++j) {
            seed = seed * 1103515245U + 12345U;
            if ((seed >> 20) % 5U == 0U) {
                assert(taint_add_edge_d63(&g, i, j));
                adj[i] |= 1ULL << j;
            }
        }
    }
    assert(taint_add_label_d63(&g, 0U, 3U));
    taint_propagate_d63(&g);
    uint64_t reach = 1ULL;
    uint32_t queue[16];
    uint32_t qh = 0U;
    uint32_t qt = 0U;
    queue[qt++] = 0U;
    while (qh < qt) {
        uint32_t u = queue[qh++];
        uint64_t front = adj[u];
        for (uint32_t v = 0U; v < 16U; ++v) {
            if (((front >> v) & 1ULL) == 0ULL) continue;
            if (((reach >> v) & 1ULL) != 0ULL) continue;
            reach |= 1ULL << v;
            queue[qt++] = v;
        }
    }
    for (uint32_t v = 0U; v < 16U; ++v) {
        bool got = taint_has_label_d63(&g, v, 3U);
        bool want = ((reach >> v) & 1ULL) != 0ULL;
        assert(got == want);
    }
    assert(taint_propagate_d63(&g) == 0U);
    taint_add_label_d63(&g, 5U, 9U);
    uint64_t before[16];
    for (uint32_t i = 0U; i < 16U; ++i) before[i] = taint_labels_d63(&g, i);
    taint_propagate_d63(&g);
    for (uint32_t i = 0U; i < 16U; ++i) {
        assert((taint_labels_d63(&g, i) & before[i]) == before[i]);
    }
    return 0;
}
