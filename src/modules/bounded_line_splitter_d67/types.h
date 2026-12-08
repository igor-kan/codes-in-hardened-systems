#ifndef BOUNDED_LINE_SPLITTER_D67_TYPES_H
#define BOUNDED_LINE_SPLITTER_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BLS_MAX_LINES_D67 64U
typedef struct {
    size_t offset;
    size_t length;
} line_span_d67_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bounded_line_splitter_d67_meta_t;

#endif /* BOUNDED_LINE_SPLITTER_D67_TYPES_H */
