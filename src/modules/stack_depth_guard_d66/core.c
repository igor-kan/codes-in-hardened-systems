#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

void sdg_init_d66(depth_guard_d66_t* g, uint32_t limit) {
    if (g == NULL) return;
    g->depth = 0U;
    g->limit = limit;
    g->high_water = 0U;
    g->overflows = 0U;
    g->underflows = 0U;
}

bool sdg_enter_d66(depth_guard_d66_t* g) {
    if (g == NULL) return false;
    if (g->depth >= g->limit) {
        g->overflows += 1U;
        return false;
    }
    g->depth += 1U;
    if (g->depth > g->high_water) g->high_water = g->depth;
    return true;
}

bool sdg_leave_d66(depth_guard_d66_t* g) {
    if (g == NULL) return false;
    if (g->depth == 0U) {
        g->underflows += 1U;
        return false;
    }
    g->depth -= 1U;
    return true;
}

uint32_t sdg_depth_d66(const depth_guard_d66_t* g) {
    return (g == NULL) ? 0U : g->depth;
}

uint32_t sdg_high_water_d66(const depth_guard_d66_t* g) {
    return (g == NULL) ? 0U : g->high_water;
}

uint32_t sdg_overflows_d66(const depth_guard_d66_t* g) {
    return (g == NULL) ? 0U : g->overflows;
}
