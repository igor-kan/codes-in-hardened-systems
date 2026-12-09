#ifndef CIDR_PREFIX_GUARD_D68_TYPES_H
#define CIDR_PREFIX_GUARD_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t network;
    uint32_t mask;
    uint8_t prefix;
} cidr_d68_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} cidr_prefix_guard_d68_meta_t;

#endif /* CIDR_PREFIX_GUARD_D68_TYPES_H */
