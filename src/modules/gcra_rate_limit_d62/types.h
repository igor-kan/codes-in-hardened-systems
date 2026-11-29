#ifndef GCRA_RATE_LIMIT_D62_TYPES_H
#define GCRA_RATE_LIMIT_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define GCRA_DEFAULT_EMISSION 1ULL
typedef struct {
    uint64_t emission;
    uint64_t burst;
    uint64_t tat;
} gcra_d62_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} gcra_rate_limit_d62_meta_t;

#endif /* GCRA_RATE_LIMIT_D62_TYPES_H */
