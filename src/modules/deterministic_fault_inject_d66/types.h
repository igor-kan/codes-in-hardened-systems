#ifndef DETERMINISTIC_FAULT_INJECT_D66_TYPES_H
#define DETERMINISTIC_FAULT_INJECT_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t state;
    uint64_t flips;
} fault_injector_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} deterministic_fault_inject_d66_meta_t;

#endif /* DETERMINISTIC_FAULT_INJECT_D66_TYPES_H */
