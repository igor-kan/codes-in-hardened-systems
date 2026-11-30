#ifndef DEFICIT_ROUND_ROBIN_D63_TYPES_H
#define DEFICIT_ROUND_ROBIN_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define DRR_MAX_QUEUES_D63 8U
#define DRR_QUEUE_CAP_D63 64U
#define DRR_MAX_PACKET_D63 (1U << 20U)
typedef struct {
    uint32_t n;
    uint32_t quantum;
    uint32_t cursor;
    uint64_t deficit[DRR_MAX_QUEUES_D63];
    uint32_t head[DRR_MAX_QUEUES_D63];
    uint32_t tail[DRR_MAX_QUEUES_D63];
    uint32_t count[DRR_MAX_QUEUES_D63];
    uint32_t packets[DRR_MAX_QUEUES_D63][DRR_QUEUE_CAP_D63];
    uint32_t pending;
    uint64_t total_enqueued;
} drr_scheduler_d63_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} deficit_round_robin_d63_meta_t;

#endif /* DEFICIT_ROUND_ROBIN_D63_TYPES_H */
