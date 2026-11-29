#ifndef BULKHEAD_GUARD_D62_TYPES_H
#define BULKHEAD_GUARD_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BULKHEAD_MAX_GROUPS 8U
typedef struct {
    uint32_t capacity[BULKHEAD_MAX_GROUPS];
    uint32_t in_use[BULKHEAD_MAX_GROUPS];
    uint32_t groups;
} bulkhead_d62_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bulkhead_guard_d62_meta_t;

#endif /* BULKHEAD_GUARD_D62_TYPES_H */
