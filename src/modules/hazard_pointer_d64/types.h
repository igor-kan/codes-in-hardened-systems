#ifndef HAZARD_POINTER_D64_TYPES_H
#define HAZARD_POINTER_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#include <stdatomic.h>
#include <pthread.h>
#define HP_SLOTS_D64 8U
#define HP_RETIRED_D64 16U
typedef struct {
    _Atomic(void*) ptr;
    atomic_bool used;
} hp_slot_d64_t;
typedef struct {
    hp_slot_d64_t slots[HP_SLOTS_D64];
    void* retired[HP_RETIRED_D64];
    size_t nretired;
    pthread_mutex_t mu;
} hp_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} hazard_pointer_d64_meta_t;

#endif /* HAZARD_POINTER_D64_TYPES_H */
