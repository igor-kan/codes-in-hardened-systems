#ifndef SKIPLIST_ORDERED_SET_D65_TYPES_H
#define SKIPLIST_ORDERED_SET_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define SL_MAX_LEVEL_D65 6
#define SL_CAP_D65 128
typedef struct {
    int64_t key;
    int32_t next[SL_MAX_LEVEL_D65];
} sl_node_d65_t;
typedef struct {
    sl_node_d65_t pool[SL_CAP_D65];
    uint32_t used;
    uint32_t top_level;
    uint32_t rng;
    uint32_t size;
} skiplist_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} skiplist_ordered_set_d65_meta_t;

#endif /* SKIPLIST_ORDERED_SET_D65_TYPES_H */
