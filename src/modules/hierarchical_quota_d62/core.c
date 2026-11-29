#include "interface.h"
#include <math.h>
#include <string.h>

bool hq_init_d62(hq_tree_d62_t* t, uint32_t n, const uint32_t* parents, const uint64_t* limits) {
    if (t == NULL || parents == NULL || limits == NULL) return false;
    if (n == 0U || n > HQ_MAX_NODES) return false;
    for (uint32_t i = 0U; i < n; ++i) {
        if (limits[i] == 0ULL) return false;
        if (parents[i] != UINT32_MAX && parents[i] >= i) return false;
    }
    for (uint32_t i = 0U; i < n; ++i) {
        t->parent[i] = parents[i];
        t->limit[i] = limits[i];
        t->used[i] = 0ULL;
        t->own[i] = 0ULL;
    }
    t->count = n;
    return true;
}

bool hq_charge_d62(hq_tree_d62_t* t, uint32_t node, uint64_t amount) {
    if (t == NULL || node >= t->count || amount == 0ULL) return false;
    uint32_t cur = node;
    for (;;) {
        if (t->used[cur] > t->limit[cur]) return false;
        if (t->limit[cur] - t->used[cur] < amount) return false;
        if (t->parent[cur] == UINT32_MAX) break;
        cur = t->parent[cur];
    }
    t->own[node] += amount;
    cur = node;
    for (;;) {
        t->used[cur] += amount;
        if (t->parent[cur] == UINT32_MAX) break;
        cur = t->parent[cur];
    }
    return true;
}

bool hq_refund_d62(hq_tree_d62_t* t, uint32_t node, uint64_t amount) {
    if (t == NULL || node >= t->count) return false;
    uint64_t delta = amount > t->own[node] ? t->own[node] : amount;
    t->own[node] -= delta;
    uint32_t cur = node;
    for (;;) {
        t->used[cur] -= delta;
        if (t->parent[cur] == UINT32_MAX) break;
        cur = t->parent[cur];
    }
    return true;
}

uint64_t hq_used_d62(const hq_tree_d62_t* t, uint32_t node) {
    if (t == NULL || node >= t->count) return 0ULL;
    return t->used[node];
}

uint64_t hq_available_d62(const hq_tree_d62_t* t, uint32_t node) {
    if (t == NULL || node >= t->count) return 0ULL;
    uint64_t best = UINT64_MAX;
    uint32_t cur = node;
    for (;;) {
        uint64_t free_here = t->limit[cur] - t->used[cur];
        if (free_here < best) best = free_here;
        if (t->parent[cur] == UINT32_MAX) break;
        cur = t->parent[cur];
    }
    return best;
}
