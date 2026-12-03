#ifndef PERCENT_DECODE_D65_TYPES_H
#define PERCENT_DECODE_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define PCT_MAX_D65 256
typedef struct {
    size_t length;
    uint8_t bytes[PCT_MAX_D65];
} pct_buffer_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} percent_decode_d65_meta_t;

#endif /* PERCENT_DECODE_D65_TYPES_H */
