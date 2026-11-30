#ifndef SPACE_SAVING_HITTERS_D63_TYPES_H
#define SPACE_SAVING_HITTERS_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define SPACE_SAVING_MAX_CAP_D63 16U
typedef struct {
    uint64_t key;
    uint64_t count;
    uint64_t error;
} ss_entry_d63_t;

typedef struct {
    ss_entry_d63_t heap[SPACE_SAVING_MAX_CAP_D63];
    uint32_t size;
    uint32_t cap;
} space_saving_d63_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} space_saving_hitters_d63_meta_t;

#endif /* SPACE_SAVING_HITTERS_D63_TYPES_H */
