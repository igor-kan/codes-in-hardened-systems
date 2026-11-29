#include "interface.h"
#include <math.h>
#include <string.h>

bool bulkhead_init_d62(bulkhead_d62_t* b, uint32_t groups, const uint32_t* caps) {
    if (b == NULL || caps == NULL || groups == 0U || groups > BULKHEAD_MAX_GROUPS) return false;
    for (uint32_t i = 0U; i < groups; ++i) {
        if (caps[i] == 0U) return false;
    }
    for (uint32_t i = 0U; i < groups; ++i) {
        b->capacity[i] = caps[i];
        b->in_use[i] = 0U;
    }
    b->groups = groups;
    return true;
}

bool bulkhead_acquire_d62(bulkhead_d62_t* b, uint32_t group) {
    if (b == NULL || group >= b->groups) return false;
    if (b->in_use[group] >= b->capacity[group]) return false;
    b->in_use[group] += 1U;
    return true;
}

void bulkhead_release_d62(bulkhead_d62_t* b, uint32_t group) {
    if (b == NULL || group >= b->groups) return;
    if (b->in_use[group] > 0U) b->in_use[group] -= 1U;
}

uint32_t bulkhead_in_use_d62(const bulkhead_d62_t* b, uint32_t group) {
    if (b == NULL || group >= b->groups) return 0U;
    return b->in_use[group];
}

uint32_t bulkhead_available_d62(const bulkhead_d62_t* b, uint32_t group) {
    if (b == NULL || group >= b->groups) return 0U;
    return b->capacity[group] - b->in_use[group];
}
