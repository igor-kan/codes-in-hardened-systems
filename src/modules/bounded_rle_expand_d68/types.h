#ifndef BOUNDED_RLE_EXPAND_D68_TYPES_H
#define BOUNDED_RLE_EXPAND_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BOUNDED_RLE_EXPAND_D68_MAXOUT 4096U
typedef struct {
    uint8_t value;
    uint8_t count;
} rle_pair_d68_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bounded_rle_expand_d68_meta_t;

#endif /* BOUNDED_RLE_EXPAND_D68_TYPES_H */
