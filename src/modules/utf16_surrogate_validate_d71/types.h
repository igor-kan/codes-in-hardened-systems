#ifndef UTF16_SURROGATE_VALIDATE_D71_TYPES_H
#define UTF16_SURROGATE_VALIDATE_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define UTF16_SURROGATE_VALIDATE_D71_MAX_UNITS 256U
typedef struct {
    size_t codepoints;
    size_t surrogates;
} utf16_surrogate_validate_d71_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} utf16_surrogate_validate_d71_meta_t;

#endif /* UTF16_SURROGATE_VALIDATE_D71_TYPES_H */
