#ifndef REDOS_BUDGET_GUARD_D62_TYPES_H
#define REDOS_BUDGET_GUARD_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t budget;
    uint64_t used;
} redos_budget_d62_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} redos_budget_guard_d62_meta_t;

#endif /* REDOS_BUDGET_GUARD_D62_TYPES_H */
