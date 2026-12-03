#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static uint64_t cs_mix_d65(uint64_t z) {
    z += 0x9e3779b97f4a7c15ULL;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}

static void cs_slot_d65(const count_sketch_d65_t* s, uint64_t item, unsigned row, uint32_t* idx, int32_t* sign) {
    uint64_t h = cs_mix_d65(item + s->seed + (uint64_t)(row + 1U) * 0x9e3779b97f4a7c15ULL);
    *idx = (uint32_t)(h % (uint64_t)CS_WIDTH_D65);
    *sign = ((h >> 63) & 1ULL) ? 1 : -1;
}

void cs_init_d65(count_sketch_d65_t* s, uint64_t seed) {
    if (s == NULL) return;
    memset(s, 0, sizeof(*s));
    s->seed = seed;
}

void cs_add_d65(count_sketch_d65_t* s, uint64_t item, int32_t delta) {
    if (s == NULL || delta == 0) return;
    for (unsigned r = 0U; r < (unsigned)CS_DEPTH_D65; ++r) {
        uint32_t idx = 0U;
        int32_t sign = 1;
        cs_slot_d65(s, item, r, &idx, &sign);
        s->table[r][idx] += sign * delta;
    }
}

int32_t cs_estimate_d65(const count_sketch_d65_t* s, uint64_t item) {
    if (s == NULL) return 0;
    int32_t vals[CS_DEPTH_D65];
    for (unsigned r = 0U; r < (unsigned)CS_DEPTH_D65; ++r) {
        uint32_t idx = 0U;
        int32_t sign = 1;
        cs_slot_d65(s, item, r, &idx, &sign);
        vals[r] = sign * s->table[r][idx];
    }
    for (unsigned i = 1U; i < (unsigned)CS_DEPTH_D65; ++i) {
        int32_t key = vals[i];
        unsigned j = i;
        while (j > 0U && vals[j - 1U] > key) {
            vals[j] = vals[j - 1U];
            j -= 1U;
        }
        vals[j] = key;
    }
    return vals[CS_DEPTH_D65 / 2];
}
