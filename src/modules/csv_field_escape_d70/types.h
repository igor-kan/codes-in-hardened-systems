#ifndef CSV_FIELD_ESCAPE_D70_TYPES_H
#define CSV_FIELD_ESCAPE_D70_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define CSV_FIELD_ESCAPE_D70_MAX_FIELD 256U
typedef struct {
    size_t encoded_len;
    uint32_t quoted;
} csv_field_escape_d70_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} csv_field_escape_d70_meta_t;

#endif /* CSV_FIELD_ESCAPE_D70_TYPES_H */
