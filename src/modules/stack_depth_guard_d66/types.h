#ifndef STACK_DEPTH_GUARD_D66_TYPES_H
#define STACK_DEPTH_GUARD_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t depth;
    uint32_t limit;
    uint32_t high_water;
    uint32_t overflows;
    uint32_t underflows;
} depth_guard_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} stack_depth_guard_d66_meta_t;

#endif /* STACK_DEPTH_GUARD_D66_TYPES_H */
