#ifndef CUCKOO_FILTER_D65_TYPES_H
#define CUCKOO_FILTER_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define CF_BUCKETS_D65 16
#define CF_SLOTS_D65 4
#define CF_MAX_KICKS_D65 32
#define CF_STASH_D65 8
typedef struct {
    uint16_t buckets[CF_BUCKETS_D65][CF_SLOTS_D65];
    uint8_t counts[CF_BUCKETS_D65];
    uint16_t stash[CF_STASH_D65];
    uint8_t nstash;
    uint32_t inserted;
} cuckoo_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} cuckoo_filter_d65_meta_t;

#endif /* CUCKOO_FILTER_D65_TYPES_H */
