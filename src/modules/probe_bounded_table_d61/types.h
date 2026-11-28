#ifndef PROBE_BOUNDED_TABLE_D61_TYPES_H
#define PROBE_BOUNDED_TABLE_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define PBT_CAP 64U
#define PBT_MAX_PROBE 16U
typedef struct {
    uint64_t keys[PBT_CAP];
    uint8_t state[PBT_CAP];
    size_t used;
} probe_table_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} probe_bounded_table_d61_meta_t;

#endif /* PROBE_BOUNDED_TABLE_D61_TYPES_H */
