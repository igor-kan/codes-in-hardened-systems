#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static void lru_detach_d65(lru_cache_d65_t* c, int32_t idx) {
    lru_entry_d65_t* e = &c->ent[idx];
    if (e->prev != -1) c->ent[e->prev].next = e->next;
    else c->head = e->next;
    if (e->next != -1) c->ent[e->next].prev = e->prev;
    else c->tail = e->prev;
    e->prev = -1;
    e->next = -1;
}

static void lru_push_front_d65(lru_cache_d65_t* c, int32_t idx) {
    lru_entry_d65_t* e = &c->ent[idx];
    e->prev = -1;
    e->next = c->head;
    if (c->head != -1) c->ent[c->head].prev = idx;
    else c->tail = idx;
    c->head = idx;
}

static int32_t lru_find_d65(const lru_cache_d65_t* c, uint64_t key) {
    for (uint32_t i = 0U; i < (uint32_t)LRU_CAP_D65; ++i) {
        if (c->ent[i].used && c->ent[i].key == key) return (int32_t)i;
    }
    return -1;
}

static uint32_t lru_deadline_d65(uint32_t now, uint32_t ttl) {
    uint32_t d = now + ttl;
    if (d < now) d = 0xffffffffU;
    return d;
}

void lru_init_d65(lru_cache_d65_t* c) {
    if (c == NULL) return;
    memset(c, 0, sizeof(*c));
    c->head = -1;
    c->tail = -1;
    c->size = 0U;
    c->hits = 0U;
    c->misses = 0U;
}

bool lru_put_d65(lru_cache_d65_t* c, uint64_t key, int64_t value, uint32_t ttl, uint32_t now) {
    if (c == NULL) return false;
    int32_t idx = lru_find_d65(c, key);
    uint32_t deadline = lru_deadline_d65(now, ttl);
    if (idx >= 0) {
        c->ent[idx].value = value;
        c->ent[idx].expire = deadline;
        lru_detach_d65(c, idx);
        lru_push_front_d65(c, idx);
        return true;
    }
    if (c->size < (uint32_t)LRU_CAP_D65) {
        idx = -1;
        for (uint32_t i = 0U; i < (uint32_t)LRU_CAP_D65; ++i) {
            if (!c->ent[i].used) {
                idx = (int32_t)i;
                break;
            }
        }
        if (idx < 0) return false;
    } else {
        idx = c->tail;
        if (idx < 0) return false;
        lru_detach_d65(c, idx);
        c->ent[idx].used = false;
        c->size -= 1U;
    }
    c->ent[idx].key = key;
    c->ent[idx].value = value;
    c->ent[idx].expire = deadline;
    c->ent[idx].prev = -1;
    c->ent[idx].next = -1;
    c->ent[idx].used = true;
    lru_push_front_d65(c, idx);
    c->size += 1U;
    return true;
}

bool lru_get_d65(lru_cache_d65_t* c, uint64_t key, uint32_t now, int64_t* out) {
    if (c == NULL || out == NULL) return false;
    int32_t idx = lru_find_d65(c, key);
    if (idx < 0) {
        c->misses += 1U;
        return false;
    }
    lru_entry_d65_t* e = &c->ent[idx];
    if (now >= e->expire) {
        lru_detach_d65(c, idx);
        e->used = false;
        if (c->size > 0U) c->size -= 1U;
        c->misses += 1U;
        return false;
    }
    *out = e->value;
    lru_detach_d65(c, idx);
    lru_push_front_d65(c, idx);
    c->hits += 1U;
    return true;
}

bool lru_remove_d65(lru_cache_d65_t* c, uint64_t key) {
    if (c == NULL) return false;
    int32_t idx = lru_find_d65(c, key);
    if (idx < 0) return false;
    lru_detach_d65(c, idx);
    c->ent[idx].used = false;
    if (c->size > 0U) c->size -= 1U;
    return true;
}

uint32_t lru_size_d65(const lru_cache_d65_t* c) {
    return (c == NULL) ? 0U : c->size;
}

uint32_t lru_hits_d65(const lru_cache_d65_t* c) {
    return (c == NULL) ? 0U : c->hits;
}

uint32_t lru_misses_d65(const lru_cache_d65_t* c) {
    return (c == NULL) ? 0U : c->misses;
}
