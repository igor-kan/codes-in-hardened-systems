#ifndef STABLE_BLOOM_BLACKLIST_D63_TYPES_H
#define STABLE_BLOOM_BLACKLIST_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define STABLE_BLOOM_CELLS_D63 2048U
#define STABLE_BLOOM_MAX_K_D63 8U
typedef struct {
    uint8_t cells[STABLE_BLOOM_CELLS_D63];
    uint32_t ncells;
    uint32_t k;
    uint8_t max_count;
    uint32_t decrements;
    uint32_t used;
    uint64_t rng;
} stable_bloom_d63_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} stable_bloom_blacklist_d63_meta_t;

#endif /* STABLE_BLOOM_BLACKLIST_D63_TYPES_H */
