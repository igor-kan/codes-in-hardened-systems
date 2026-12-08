#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

void sfl_init_d67(fault_latch_d67_t* l) {
    if (l == NULL) return;
    l->latched = 0ULL;
    l->trips = 0ULL;
    l->resets = 0U;
}

bool sfl_trip_d67(fault_latch_d67_t* l, uint32_t code) {
    if (l == NULL || code >= 64U) return false;
    uint64_t bit = 1ULL << code;
    if ((l->latched & bit) == 0ULL) {
        l->latched |= bit;
        l->trips += 1ULL;
    }
    return true;
}

bool sfl_is_set_d67(const fault_latch_d67_t* l, uint32_t code) {
    if (l == NULL || code >= 64U) return false;
    return (l->latched & (1ULL << code)) != 0ULL;
}

uint32_t sfl_count_d67(const fault_latch_d67_t* l) {
    if (l == NULL) return 0U;
    return (uint32_t)__builtin_popcountll(l->latched);
}

void sfl_reset_d67(fault_latch_d67_t* l) {
    if (l == NULL) return;
    l->latched = 0ULL;
    l->resets += 1U;
}

uint64_t sfl_trips_d67(const fault_latch_d67_t* l) {
    return (l == NULL) ? 0ULL : l->trips;
}
