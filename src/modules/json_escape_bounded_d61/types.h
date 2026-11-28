#ifndef JSON_ESCAPE_BOUNDED_D61_TYPES_H
#define JSON_ESCAPE_BOUNDED_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t consumed;
    size_t written;
} json_escape_stat_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} json_escape_bounded_d61_meta_t;

#endif /* JSON_ESCAPE_BOUNDED_D61_TYPES_H */
