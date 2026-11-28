#ifndef ENTROPY_HEALTH_TEST_D61_TYPES_H
#define ENTROPY_HEALTH_TEST_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define ENTROPY_POKER_BINS 16U
typedef struct {
    uint64_t total;
    uint64_t ones;
    uint64_t runs;
    uint64_t nibble_count;
    uint64_t last;
    uint64_t poker[ENTROPY_POKER_BINS];
    uint32_t nibble;
} entropy_health_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} entropy_health_test_d61_meta_t;

#endif /* ENTROPY_HEALTH_TEST_D61_TYPES_H */
