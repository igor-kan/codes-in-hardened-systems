#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static uint32_t sl_rand_level_d65(skiplist_d65_t* s) {
    s->rng ^= s->rng << 13;
    s->rng ^= s->rng >> 17;
    s->rng ^= s->rng << 5;
    uint32_t bits = s->rng;
    uint32_t lvl = 1U;
    while (lvl < (uint32_t)SL_MAX_LEVEL_D65 && (bits & 1U) != 0U) {
        lvl += 1U;
        bits >>= 1;
    }
    return lvl;
}

static void sl_preds_d65(const skiplist_d65_t* s, int64_t key, int32_t pred[SL_MAX_LEVEL_D65]) {
    int32_t x = 0;
    for (uint32_t step = s->top_level; step > 0U; --step) {
        uint32_t lvl = step - 1U;
        while (s->pool[x].next[lvl] != -1 && s->pool[s->pool[x].next[lvl]].key < key) {
            x = s->pool[x].next[lvl];
        }
        pred[lvl] = x;
    }
}

static int32_t sl_lower_d65(const skiplist_d65_t* s, int64_t key) {
    int32_t x = 0;
    for (uint32_t step = s->top_level; step > 0U; --step) {
        uint32_t lvl = step - 1U;
        while (s->pool[x].next[lvl] != -1 && s->pool[s->pool[x].next[lvl]].key < key) {
            x = s->pool[x].next[lvl];
        }
    }
    return s->pool[x].next[0];
}

void sl_init_d65(skiplist_d65_t* s) {
    if (s == NULL) return;
    memset(s, 0, sizeof(*s));
    s->used = 1U;
    s->top_level = 1U;
    s->rng = 0x9e3779b9U;
    s->size = 0U;
    s->pool[0].key = INT64_MIN;
    for (uint32_t i = 0U; i < (uint32_t)SL_MAX_LEVEL_D65; ++i) {
        s->pool[0].next[i] = -1;
    }
}

bool sl_insert_d65(skiplist_d65_t* s, int64_t key) {
    if (s == NULL || s->used >= (uint32_t)SL_CAP_D65) return false;
    int32_t pred[SL_MAX_LEVEL_D65];
    for (uint32_t i = 0U; i < (uint32_t)SL_MAX_LEVEL_D65; ++i) pred[i] = 0;
    sl_preds_d65(s, key, pred);
    int32_t cand = s->pool[pred[0]].next[0];
    if (cand != -1 && s->pool[cand].key == key) return false;
    uint32_t lvl = sl_rand_level_d65(s);
    int32_t id = (int32_t)s->used;
    s->used += 1U;
    s->pool[id].key = key;
    for (uint32_t j = 0U; j < lvl; ++j) {
        s->pool[id].next[j] = s->pool[pred[j]].next[j];
        s->pool[pred[j]].next[j] = id;
    }
    for (uint32_t j = lvl; j < (uint32_t)SL_MAX_LEVEL_D65; ++j) {
        s->pool[id].next[j] = -1;
    }
    if (lvl > s->top_level) s->top_level = lvl;
    s->size += 1U;
    return true;
}

bool sl_contains_d65(const skiplist_d65_t* s, int64_t key) {
    if (s == NULL) return false;
    int32_t pred[SL_MAX_LEVEL_D65];
    for (uint32_t i = 0U; i < (uint32_t)SL_MAX_LEVEL_D65; ++i) pred[i] = 0;
    sl_preds_d65(s, key, pred);
    int32_t cand = s->pool[pred[0]].next[0];
    return cand != -1 && s->pool[cand].key == key;
}

bool sl_remove_d65(skiplist_d65_t* s, int64_t key) {
    if (s == NULL) return false;
    int32_t pred[SL_MAX_LEVEL_D65];
    for (uint32_t i = 0U; i < (uint32_t)SL_MAX_LEVEL_D65; ++i) pred[i] = 0;
    sl_preds_d65(s, key, pred);
    int32_t cand = s->pool[pred[0]].next[0];
    if (cand == -1 || s->pool[cand].key != key) return false;
    for (uint32_t j = 0U; j < (uint32_t)SL_MAX_LEVEL_D65; ++j) {
        if (s->pool[pred[j]].next[j] == cand) {
            s->pool[pred[j]].next[j] = s->pool[cand].next[j];
        }
    }
    while (s->top_level > 1U && s->pool[0].next[s->top_level - 1U] == -1) {
        s->top_level -= 1U;
    }
    s->size -= 1U;
    return true;
}

uint32_t sl_size_d65(const skiplist_d65_t* s) {
    return (s == NULL) ? 0U : s->size;
}

uint32_t sl_range_count_d65(const skiplist_d65_t* s, int64_t lo, int64_t hi) {
    if (s == NULL || lo > hi) return 0U;
    int32_t x = sl_lower_d65(s, lo);
    uint32_t n = 0U;
    while (x != -1 && s->pool[x].key <= hi) {
        n += 1U;
        x = s->pool[x].next[0];
    }
    return n;
}
