#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <stdatomic.h>
#include <pthread.h>
#include <string.h>

static bool hp_is_protected_d64(const hp_d64_t* hp, void* ptr) {
    if (ptr == NULL) return false;
    for (unsigned i = 0U; i < HP_SLOTS_D64; ++i) {
        if (atomic_load(&hp->slots[i].ptr) == ptr) return true;
    }
    return false;
}

void hp_init_d64(hp_d64_t* hp) {
    if (hp == NULL) return;
    memset(hp, 0, sizeof(*hp));
    for (unsigned i = 0U; i < HP_SLOTS_D64; ++i) {
        atomic_store(&hp->slots[i].ptr, (void*)NULL);
        atomic_store(&hp->slots[i].used, false);
    }
    hp->nretired = 0U;
    pthread_mutex_init(&hp->mu, NULL);
}

void hp_destroy_d64(hp_d64_t* hp) {
    if (hp == NULL) return;
    pthread_mutex_destroy(&hp->mu);
}

int32_t hp_acquire_slot_d64(hp_d64_t* hp) {
    if (hp == NULL) return -1;
    int32_t found = -1;
    pthread_mutex_lock(&hp->mu);
    for (unsigned i = 0U; i < HP_SLOTS_D64; ++i) {
        if (!atomic_load(&hp->slots[i].used)) {
            atomic_store(&hp->slots[i].used, true);
            atomic_store(&hp->slots[i].ptr, (void*)NULL);
            found = (int32_t)i;
            break;
        }
    }
    pthread_mutex_unlock(&hp->mu);
    return found;
}

void hp_protect_d64(hp_d64_t* hp, int32_t slot, void* ptr) {
    if (hp == NULL || slot < 0 || (size_t)slot >= HP_SLOTS_D64) return;
    atomic_store(&hp->slots[slot].ptr, ptr);
}

void hp_clear_d64(hp_d64_t* hp, int32_t slot) {
    if (hp == NULL || slot < 0 || (size_t)slot >= HP_SLOTS_D64) return;
    atomic_store(&hp->slots[slot].ptr, (void*)NULL);
}

void hp_release_slot_d64(hp_d64_t* hp, int32_t slot) {
    if (hp == NULL || slot < 0 || (size_t)slot >= HP_SLOTS_D64) return;
    atomic_store(&hp->slots[slot].ptr, (void*)NULL);
    atomic_store(&hp->slots[slot].used, false);
}

bool hp_retire_d64(hp_d64_t* hp, void* ptr) {
    if (hp == NULL || ptr == NULL) return false;
    if (!hp_is_protected_d64(hp, ptr)) return true;
    bool queued = false;
    pthread_mutex_lock(&hp->mu);
    if (hp->nretired < HP_RETIRED_D64) {
        hp->retired[hp->nretired] = ptr;
        hp->nretired += 1U;
        queued = true;
    }
    pthread_mutex_unlock(&hp->mu);
    return !queued;
}

size_t hp_reclaim_d64(hp_d64_t* hp, void** out, size_t max) {
    if (hp == NULL || out == NULL || max == 0U) return 0U;
    size_t n = 0U;
    pthread_mutex_lock(&hp->mu);
    size_t i = 0U;
    while (i < hp->nretired && n < max) {
        void* p = hp->retired[i];
        if (!hp_is_protected_d64(hp, p)) {
            out[n] = p;
            n += 1U;
            for (size_t j = i + 1U; j < hp->nretired; ++j) hp->retired[j - 1U] = hp->retired[j];
            hp->nretired -= 1U;
        } else {
            i += 1U;
        }
    }
    pthread_mutex_unlock(&hp->mu);
    return n;
}
