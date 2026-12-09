#ifndef RING_OVERFLOW_COUNTER_D68_TYPES_H
#define RING_OVERFLOW_COUNTER_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define RING_OVERFLOW_COUNTER_D68_CAP 64U
typedef struct {
    uint32_t buf[RING_OVERFLOW_COUNTER_D68_CAP];
    uint32_t head;
    uint32_t tail;
    uint32_t count;
    uint64_t overflow;
    uint64_t pushed;
} ring_d68_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} ring_overflow_counter_d68_meta_t;

#endif /* RING_OVERFLOW_COUNTER_D68_TYPES_H */
