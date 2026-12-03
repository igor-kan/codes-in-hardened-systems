#ifndef LOGHIST_D65_TYPES_H
#define LOGHIST_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define LOGHIST_BUCKETS_D65 65
typedef struct {
    uint64_t count[LOGHIST_BUCKETS_D65];
    uint64_t total;
    uint64_t max_value;
} loghist_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} loghist_d65_meta_t;

#endif /* LOGHIST_D65_TYPES_H */
