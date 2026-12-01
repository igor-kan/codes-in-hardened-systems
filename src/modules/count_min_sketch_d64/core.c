#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static uint64_t cms_mix_d64(uint64_t z) {
    z += 0x9e3779b97f4a7c15ULL;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}

static uint32_t cms_slot_d64(const cms_d64_t* s, uint64_t item, unsigned row) {
    uint64_t h = cms_mix_d64(item + s->seed + (uint64_t)(row + 1U) * 0x9e3779b97f4a7c15ULL);
    return (uint32_t)(h % (uint64_t)CMS_WIDTH_D64);
}

void cms_init_d64(cms_d64_t* s, uint64_t seed) {
    if (s == NULL) return;
    memset(s, 0, sizeof(*s));
    s->seed = seed;
}

void cms_add_d64(cms_d64_t* s, uint64_t item, uint32_t delta) {
    if (s == NULL || delta == 0U) return;
    uint32_t idx[CMS_DEPTH_D64];
    uint32_t mins = 0xffffffffU;
    for (unsigned r = 0U; r < CMS_DEPTH_D64; ++r) {
        idx[r] = cms_slot_d64(s, item, r);
        if (s->counts[r][idx[r]] < mins) mins = s->counts[r][idx[r]];
    }
    uint32_t target = mins + delta;
    for (unsigned r = 0U; r < CMS_DEPTH_D64; ++r) {
        if (s->counts[r][idx[r]] < target) s->counts[r][idx[r]] = target;
    }
}

uint32_t cms_estimate_d64(const cms_d64_t* s, uint64_t item) {
    if (s == NULL) return 0U;
    uint32_t best = 0xffffffffU;
    for (unsigned r = 0U; r < CMS_DEPTH_D64; ++r) {
        uint32_t v = s->counts[r][cms_slot_d64(s, item, r)];
        if (v < best) best = v;
    }
    return best;
}

uint64_t cms_total_d64(const cms_d64_t* s) {
    if (s == NULL) return 0ULL;
    uint64_t t = 0ULL;
    for (unsigned r = 0U; r < CMS_DEPTH_D64; ++r) {
        for (unsigned c = 0U; c < CMS_WIDTH_D64; ++c) t += (uint64_t)s->counts[r][c];
    }
    return t;
}
