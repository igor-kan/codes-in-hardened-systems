#ifndef BOUNDED_PATH_JOIN_D71_TYPES_H
#define BOUNDED_PATH_JOIN_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BOUNDED_PATH_JOIN_D71_MAX_OUT 256U
typedef struct {
    size_t length;
    size_t components;
} bounded_path_join_d71_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bounded_path_join_d71_meta_t;

#endif /* BOUNDED_PATH_JOIN_D71_TYPES_H */
