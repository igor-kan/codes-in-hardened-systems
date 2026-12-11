#ifndef BINARY_GCD_LCM_GUARD_D69_TYPES_H
#define BINARY_GCD_LCM_GUARD_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t gcd;
    uint64_t lcm;
    bool overflow;
} gcd_lcm_d69_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} binary_gcd_lcm_guard_d69_meta_t;

#endif /* BINARY_GCD_LCM_GUARD_D69_TYPES_H */
