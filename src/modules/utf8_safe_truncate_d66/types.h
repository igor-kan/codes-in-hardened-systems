#ifndef UTF8_SAFE_TRUNCATE_D66_TYPES_H
#define UTF8_SAFE_TRUNCATE_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define UST_MAX_BYTES_D66 4096U

typedef struct {
    uint32_t version;
    uint32_t flags;
} utf8_safe_truncate_d66_meta_t;

#endif /* UTF8_SAFE_TRUNCATE_D66_TYPES_H */
