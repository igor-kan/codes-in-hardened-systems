#ifndef STICKY_FAULT_LATCH_D67_TYPES_H
#define STICKY_FAULT_LATCH_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t latched;
    uint64_t trips;
    uint32_t resets;
} fault_latch_d67_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} sticky_fault_latch_d67_meta_t;

#endif /* STICKY_FAULT_LATCH_D67_TYPES_H */
