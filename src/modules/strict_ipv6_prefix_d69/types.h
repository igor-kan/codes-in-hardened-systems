#ifndef STRICT_IPV6_PREFIX_D69_TYPES_H
#define STRICT_IPV6_PREFIX_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t words[4];
    uint8_t prefix;
} ipv6_prefix_d69_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} strict_ipv6_prefix_d69_meta_t;

#endif /* STRICT_IPV6_PREFIX_D69_TYPES_H */
