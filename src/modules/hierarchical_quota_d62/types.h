#ifndef HIERARCHICAL_QUOTA_D62_TYPES_H
#define HIERARCHICAL_QUOTA_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define HQ_MAX_NODES 32U
typedef struct {
    uint32_t parent[HQ_MAX_NODES];
    uint64_t limit[HQ_MAX_NODES];
    uint64_t used[HQ_MAX_NODES];
    uint64_t own[HQ_MAX_NODES];
    uint32_t count;
} hq_tree_d62_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} hierarchical_quota_d62_meta_t;

#endif /* HIERARCHICAL_QUOTA_D62_TYPES_H */
