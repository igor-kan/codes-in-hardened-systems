#ifndef BUDDY_BLOCK_ALLOC_D64_TYPES_H
#define BUDDY_BLOCK_ALLOC_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BUDDY_ORDER_D64 4U
#define BUDDY_MIN_D64 1U
#define BUDDY_BLOCKS_D64 16U
typedef struct {
    int32_t free_list[BUDDY_ORDER_D64 + 1U][BUDDY_BLOCKS_D64];
    uint32_t free_count[BUDDY_ORDER_D64 + 1U];
    bool used[BUDDY_BLOCKS_D64];
} buddy_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} buddy_block_alloc_d64_meta_t;

#endif /* BUDDY_BLOCK_ALLOC_D64_TYPES_H */
