#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <math.h>
#include <string.h>

static bool ss_less_d63(const ss_entry_d63_t* a, const ss_entry_d63_t* b) {
    if (a->count != b->count) return a->count < b->count;
    return a->key < b->key;
}

static void ss_swap_d63(ss_entry_d63_t* a, ss_entry_d63_t* b) {
    ss_entry_d63_t t = *a;
    *a = *b;
    *b = t;
}

static void ss_sift_up_d63(space_saving_d63_t* s, uint32_t i) {
    while (i > 0U) {
        uint32_t parent = (i - 1U) / 2U;
        if (!ss_less_d63(&s->heap[i], &s->heap[parent])) break;
        ss_swap_d63(&s->heap[i], &s->heap[parent]);
        i = parent;
    }
}

static void ss_sift_down_d63(space_saving_d63_t* s, uint32_t i) {
    for (;;) {
        uint32_t left = 2U * i + 1U;
        uint32_t right = left + 1U;
        uint32_t best = i;
        if (left < s->size && ss_less_d63(&s->heap[left], &s->heap[best])) best = left;
        if (right < s->size && ss_less_d63(&s->heap[right], &s->heap[best])) best = right;
        if (best == i) break;
        ss_swap_d63(&s->heap[i], &s->heap[best]);
        i = best;
    }
}

static void ss_rebuild_d63(space_saving_d63_t* s) {
    for (uint32_t i = s->size / 2U; i > 0U; --i) {
        ss_sift_down_d63(s, i - 1U);
    }
}

static int ss_find_d63(const space_saving_d63_t* s, uint64_t key) {
    for (uint32_t i = 0U; i < s->size; ++i) {
        if (s->heap[i].key == key) return (int)i;
    }
    return -1;
}

bool space_saving_init_d63(space_saving_d63_t* s, uint32_t cap) {
    if (s == NULL || cap == 0U || cap > SPACE_SAVING_MAX_CAP_D63) return false;
    memset(s, 0, sizeof *s);
    s->size = 0U;
    s->cap = cap;
    return true;
}

bool space_saving_add_d63(space_saving_d63_t* s, uint64_t key) {
    if (s == NULL || s->cap == 0U) return false;
    int found = ss_find_d63(s, key);
    if (found >= 0) {
        s->heap[(uint32_t)found].count += 1ULL;
        ss_rebuild_d63(s);
        return true;
    }
    if (s->size < s->cap) {
        s->heap[s->size].key = key;
        s->heap[s->size].count = 1ULL;
        s->heap[s->size].error = 0ULL;
        s->size += 1U;
        ss_sift_up_d63(s, s->size - 1U);
        return true;
    }
    uint64_t previous = s->heap[0].count;
    s->heap[0].key = key;
    s->heap[0].count = previous + 1ULL;
    s->heap[0].error = previous;
    ss_sift_down_d63(s, 0U);
    return true;
}

bool space_saving_estimate_d63(const space_saving_d63_t* s, uint64_t key, uint64_t* count, uint64_t* error) {
    if (s == NULL || count == NULL || error == NULL) return false;
    int found = ss_find_d63(s, key);
    if (found < 0) return false;
    *count = s->heap[(uint32_t)found].count;
    *error = s->heap[(uint32_t)found].error;
    return true;
}

uint32_t space_saving_snapshot_d63(const space_saving_d63_t* s, uint64_t* keys, uint64_t* counts, uint64_t* errors, uint32_t cap) {
    if (s == NULL || keys == NULL || counts == NULL || cap == 0U) return 0U;
    ss_entry_d63_t tmp[SPACE_SAVING_MAX_CAP_D63];
    uint32_t n = s->size;
    for (uint32_t i = 0U; i < n; ++i) tmp[i] = s->heap[i];
    for (uint32_t i = 0U; i < n; ++i) {
        uint32_t best = i;
        for (uint32_t j = i + 1U; j < n; ++j) {
            if (ss_less_d63(&tmp[best], &tmp[j])) best = j;
        }
        if (best != i) ss_swap_d63(&tmp[i], &tmp[best]);
    }
    uint32_t written = n < cap ? n : cap;
    for (uint32_t i = 0U; i < written; ++i) {
        keys[i] = tmp[i].key;
        counts[i] = tmp[i].count;
        if (errors != NULL) errors[i] = tmp[i].error;
    }
    return written;
}

uint32_t space_saving_top_d63(const space_saving_d63_t* s, uint64_t* keys, uint64_t* counts, uint32_t cap) {
    return space_saving_snapshot_d63(s, keys, counts, NULL, cap);
}

uint32_t space_saving_size_d63(const space_saving_d63_t* s) {
    if (s == NULL) return 0U;
    return s->size;
}
