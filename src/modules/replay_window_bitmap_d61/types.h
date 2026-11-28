#ifndef REPLAY_WINDOW_BITMAP_D61_TYPES_H
#define REPLAY_WINDOW_BITMAP_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define REPLAY_WINDOW_BITS 128
typedef struct {
    uint64_t top;
    uint64_t bitmap[2];
} replay_window_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} replay_window_bitmap_d61_meta_t;

#endif /* REPLAY_WINDOW_BITMAP_D61_TYPES_H */
