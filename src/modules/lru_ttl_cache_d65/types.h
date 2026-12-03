#ifndef LRU_TTL_CACHE_D65_TYPES_H
#define LRU_TTL_CACHE_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define LRU_CAP_D65 16
typedef struct {
    uint64_t key;
    int64_t value;
    uint32_t expire;
    int32_t prev;
    int32_t next;
    bool used;
} lru_entry_d65_t;
typedef struct {
    lru_entry_d65_t ent[LRU_CAP_D65];
    int32_t head;
    int32_t tail;
    uint32_t size;
    uint32_t hits;
    uint32_t misses;
} lru_cache_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} lru_ttl_cache_d65_meta_t;

#endif /* LRU_TTL_CACHE_D65_TYPES_H */
