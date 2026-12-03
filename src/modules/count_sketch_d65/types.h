#ifndef COUNT_SKETCH_D65_TYPES_H
#define COUNT_SKETCH_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define CS_DEPTH_D65 5
#define CS_WIDTH_D65 32
typedef struct {
    int32_t table[CS_DEPTH_D65][CS_WIDTH_D65];
    uint64_t seed;
} count_sketch_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} count_sketch_d65_meta_t;

#endif /* COUNT_SKETCH_D65_TYPES_H */
