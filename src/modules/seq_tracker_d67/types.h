#ifndef SEQ_TRACKER_D67_TYPES_H
#define SEQ_TRACKER_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t window;
    uint64_t base;
    uint64_t delivered;
    uint64_t dropped;
} seq_tracker_d67_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} seq_tracker_d67_meta_t;

#endif /* SEQ_TRACKER_D67_TYPES_H */
