#ifndef STRICT_OCTAL_MODE_D70_TYPES_H
#define STRICT_OCTAL_MODE_D70_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t mode;
    uint8_t digits;
} octal_mode_d70_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} strict_octal_mode_d70_meta_t;

#endif /* STRICT_OCTAL_MODE_D70_TYPES_H */
