#ifndef COUNT_MIN_SKETCH_D64_TYPES_H
#define COUNT_MIN_SKETCH_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define CMS_WIDTH_D64 32U
#define CMS_DEPTH_D64 4U
typedef struct {
    uint32_t counts[CMS_DEPTH_D64][CMS_WIDTH_D64];
    uint64_t seed;
} cms_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} count_min_sketch_d64_meta_t;

#endif /* COUNT_MIN_SKETCH_D64_TYPES_H */
