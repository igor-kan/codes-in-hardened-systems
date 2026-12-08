#ifndef NONCE_REUSE_DETECTOR_D67_TYPES_H
#define NONCE_REUSE_DETECTOR_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define NRD_SLOTS_D67 64U
typedef struct {
    uint64_t keys[NRD_SLOTS_D67];
    uint8_t used[NRD_SLOTS_D67];
    uint32_t count;
    uint32_t reuses;
} nonce_table_d67_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} nonce_reuse_detector_d67_meta_t;

#endif /* NONCE_REUSE_DETECTOR_D67_TYPES_H */
