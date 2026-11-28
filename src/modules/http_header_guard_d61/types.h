#ifndef HTTP_HEADER_GUARD_D61_TYPES_H
#define HTTP_HEADER_GUARD_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define HTTP_NAME_MAX 256U
#define HTTP_VALUE_MAX 8192U
typedef struct {
    size_t name_len;
    size_t value_len;
} http_header_stat_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} http_header_guard_d61_meta_t;

#endif /* HTTP_HEADER_GUARD_D61_TYPES_H */
