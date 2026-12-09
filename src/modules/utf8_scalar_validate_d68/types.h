#ifndef UTF8_SCALAR_VALIDATE_D68_TYPES_H
#define UTF8_SCALAR_VALIDATE_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define UTF8_SCALAR_VALIDATE_D68_CONT 0x80U

typedef struct {
    uint32_t version;
    uint32_t flags;
} utf8_scalar_validate_d68_meta_t;

#endif /* UTF8_SCALAR_VALIDATE_D68_TYPES_H */
