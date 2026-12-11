#ifndef XML_ATTR_ESCAPE_D69_TYPES_H
#define XML_ATTR_ESCAPE_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t output_len;
    uint32_t escaped;
} xml_attr_escape_d69_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} xml_attr_escape_d69_meta_t;

#endif /* XML_ATTR_ESCAPE_D69_TYPES_H */
