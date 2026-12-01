#ifndef CIRCUIT_BREAKER_D64_TYPES_H
#define CIRCUIT_BREAKER_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef enum {
    CB_CLOSED_D64 = 0,
    CB_OPEN_D64 = 1,
    CB_HALF_D64 = 2
} cb_state_d64_t;
typedef struct {
    cb_state_d64_t state;
    uint32_t failures;
    uint32_t successes;
    uint32_t opened_at;
    uint32_t fail_threshold;
    uint32_t success_threshold;
    uint32_t cooldown;
} cb_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} circuit_breaker_d64_meta_t;

#endif /* CIRCUIT_BREAKER_D64_TYPES_H */
