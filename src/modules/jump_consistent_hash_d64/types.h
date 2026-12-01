#ifndef JUMP_CONSISTENT_HASH_D64_TYPES_H
#define JUMP_CONSISTENT_HASH_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define JUMP_HASH_SCALE_D64 2147483648.0

typedef struct {
    uint32_t version;
    uint32_t flags;
} jump_consistent_hash_d64_meta_t;

#endif /* JUMP_CONSISTENT_HASH_D64_TYPES_H */
