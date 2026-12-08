#ifndef QUORUM_THRESHOLD_GATE_D67_TYPES_H
#define QUORUM_THRESHOLD_GATE_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t mask;
    uint32_t threshold;
    uint32_t invalid;
} quorum_d67_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} quorum_threshold_gate_d67_meta_t;

#endif /* QUORUM_THRESHOLD_GATE_D67_TYPES_H */
