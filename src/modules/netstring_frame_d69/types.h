#ifndef NETSTRING_FRAME_D69_TYPES_H
#define NETSTRING_FRAME_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t data_off;
    size_t data_len;
    size_t next_off;
} netstring_d69_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} netstring_frame_d69_meta_t;

#endif /* NETSTRING_FRAME_D69_TYPES_H */
