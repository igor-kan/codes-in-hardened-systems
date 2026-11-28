#include "interface.h"
#include <math.h>
#include <string.h>

static size_t pbt_hash(uint64_t key) {
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    return (size_t)(key & (uint64_t)(PBT_CAP - 1U));
}
static bool pbt_find(const probe_table_d61_t* t, uint64_t key, size_t* slot) {
    size_t h = pbt_hash(key);
    for (size_t p = 0; p < (size_t)PBT_MAX_PROBE; ++p) {
        size_t i = (h + p) & (size_t)(PBT_CAP - 1U);
        if (t->state[i] == 0U) return false;
        if (t->state[i] == 1U && t->keys[i] == key) {
            *slot = i;
            return true;
        }
    }
    return false;
}
void pbt_init_d61(probe_table_d61_t* t) {
    memset(t->keys, 0, sizeof(t->keys));
    memset(t->state, 0, sizeof(t->state));
    t->used = 0U;
}
bool pbt_insert_d61(probe_table_d61_t* t, uint64_t key) {
    size_t h = pbt_hash(key);
    size_t tomb = SIZE_MAX;
    for (size_t p = 0; p < (size_t)PBT_MAX_PROBE; ++p) {
        size_t i = (h + p) & (size_t)(PBT_CAP - 1U);
        if (t->state[i] == 1U && t->keys[i] == key) return true;
        if (t->state[i] == 2U && tomb == SIZE_MAX) tomb = i;
        if (t->state[i] == 0U) {
            size_t slot = (tomb != SIZE_MAX) ? tomb : i;
            t->keys[slot] = key;
            t->state[slot] = 1U;
            t->used += 1U;
            return true;
        }
    }
    if (tomb != SIZE_MAX) {
        t->keys[tomb] = key;
        t->state[tomb] = 1U;
        t->used += 1U;
        return true;
    }
    return false;
}
bool pbt_contains_d61(const probe_table_d61_t* t, uint64_t key) {
    size_t slot = 0U;
    return pbt_find(t, key, &slot);
}
bool pbt_remove_d61(probe_table_d61_t* t, uint64_t key) {
    size_t slot = 0U;
    if (!pbt_find(t, key, &slot)) return false;
    t->state[slot] = 2U;
    t->used -= 1U;
    return true;
}
