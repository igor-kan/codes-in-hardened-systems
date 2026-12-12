#ifndef BOUNDED_HEX_DECODE_D70_TYPES_H
#define BOUNDED_HEX_DECODE_D70_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BOUNDED_HEX_DECODE_D70_MAX_BYTES 128U
typedef struct {
    size_t decoded_len;
    uint32_t rejected;
} bounded_hex_decode_d70_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bounded_hex_decode_d70_meta_t;

#endif /* BOUNDED_HEX_DECODE_D70_TYPES_H */
