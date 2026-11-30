#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <math.h>
#include <string.h>

void taint_init_d63(taint_graph_d63_t* g, uint32_t n) {
    if (g == NULL || n == 0U || n > TAINT_MAX_NODES_D63) return;
    memset(g, 0, sizeof *g);
    g->n = n;
    g->edges = 0U;
}

bool taint_add_edge_d63(taint_graph_d63_t* g, uint32_t from, uint32_t to) {
    if (g == NULL || from >= g->n || to >= g->n) return false;
    uint64_t bit = 1ULL << to;
    if ((g->succ[from] & bit) != 0ULL) return true;
    g->succ[from] |= bit;
    g->edges += 1U;
    return true;
}

bool taint_add_label_d63(taint_graph_d63_t* g, uint32_t node, uint32_t label) {
    if (g == NULL || node >= g->n || label >= 64U) return false;
    g->labels[node] |= 1ULL << label;
    return true;
}

uint32_t taint_propagate_d63(taint_graph_d63_t* g) {
    if (g == NULL) return 0U;
    uint32_t updates = 0U;
    bool changed = true;
    while (changed) {
        changed = false;
        for (uint32_t u = 0U; u < g->n; ++u) {
            uint64_t carried = g->labels[u];
            if (carried == 0ULL) continue;
            for (uint32_t v = 0U; v < g->n; ++v) {
                if (((g->succ[u] >> v) & 1ULL) == 0ULL) continue;
                uint64_t merged = g->labels[v] | carried;
                if (merged != g->labels[v]) {
                    g->labels[v] = merged;
                    changed = true;
                    updates += 1U;
                }
            }
        }
    }
    return updates;
}

uint64_t taint_labels_d63(const taint_graph_d63_t* g, uint32_t node) {
    if (g == NULL || node >= g->n) return 0ULL;
    return g->labels[node];
}

bool taint_has_label_d63(const taint_graph_d63_t* g, uint32_t node, uint32_t label) {
    if (g == NULL || node >= g->n || label >= 64U) return false;
    return ((g->labels[node] >> label) & 1ULL) != 0ULL;
}

uint32_t taint_edge_count_d63(const taint_graph_d63_t* g) {
    if (g == NULL) return 0U;
    return g->edges;
}
