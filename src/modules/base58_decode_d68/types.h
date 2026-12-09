#ifndef BASE58_DECODE_D68_TYPES_H
#define BASE58_DECODE_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BASE58_DECODE_D68_ACC 128U

typedef struct {
    uint32_t version;
    uint32_t flags;
} base58_decode_d68_meta_t;

#endif /* BASE58_DECODE_D68_TYPES_H */
