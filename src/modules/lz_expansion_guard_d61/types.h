#ifndef LZ_EXPANSION_GUARD_D61_TYPES_H
#define LZ_EXPANSION_GUARD_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define LZ_GUARD_WINDOW 4096U
typedef struct {
    size_t produced;
    size_t ceiling;
} lz_guard_state_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} lz_expansion_guard_d61_meta_t;

#endif /* LZ_EXPANSION_GUARD_D61_TYPES_H */
