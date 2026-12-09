#ifndef WEIGHTED_RR_PICK_D68_TYPES_H
#define WEIGHTED_RR_PICK_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define WEIGHTED_RR_PICK_D68_MAX 16U
typedef struct {
    int32_t weight;
    int32_t current;
    uint32_t id;
} wrr_entry_d68_t;

typedef struct {
    wrr_entry_d68_t entries[WEIGHTED_RR_PICK_D68_MAX];
    uint32_t count;
    int64_t total;
} wrr_d68_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} weighted_rr_pick_d68_meta_t;

#endif /* WEIGHTED_RR_PICK_D68_TYPES_H */
