#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t sb_hash64_d63(const uint8_t* key, size_t len) {
    uint64_t h = 1469598103934665603ULL;
    for (size_t i = 0U; i < len; ++i) {
        h ^= (uint64_t)key[i];
        h *= 1099511628211ULL;
    }
    return h;
}

static uint64_t sb_splitmix_d63(uint64_t* state) {
    uint64_t z = (*state += 0x9e3779b97f4a7c15ULL);
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}

static void sb_positions_d63(const stable_bloom_d63_t* f, const uint8_t* key, size_t len, uint32_t* out) {
    uint64_t h1 = sb_hash64_d63(key, len);
    uint64_t h2 = (h1 >> 32) | 1ULL;
    for (uint32_t i = 0U; i < f->k; ++i) {
        out[i] = (uint32_t)((h1 + (uint64_t)i * h2) % (uint64_t)f->ncells);
    }
}

bool stable_bloom_init_d63(stable_bloom_d63_t* f, uint32_t ncells, uint32_t k, uint8_t max_count, uint32_t decrements, uint64_t seed) {
    if (f == NULL) return false;
    if (ncells == 0U || ncells > STABLE_BLOOM_CELLS_D63) return false;
    if (k == 0U || k > STABLE_BLOOM_MAX_K_D63) return false;
    if (max_count == 0U) return false;
    if (decrements > 64U) return false;
    memset(f, 0, sizeof *f);
    f->ncells = ncells;
    f->k = k;
    f->max_count = max_count;
    f->decrements = decrements;
    f->used = 0U;
    f->rng = seed;
    return true;
}

bool stable_bloom_add_d63(stable_bloom_d63_t* f, const uint8_t* key, size_t len) {
    if (f == NULL || key == NULL || len == 0U || f->ncells == 0U) return false;
    for (uint32_t d = 0U; d < f->decrements; ++d) {
        uint64_t r = sb_splitmix_d63(&f->rng);
        uint32_t idx = (uint32_t)(r % (uint64_t)f->ncells);
        if (f->cells[idx] > 0U) {
            f->cells[idx] -= 1U;
            if (f->cells[idx] == 0U) f->used -= 1U;
        }
    }
    uint32_t pos[STABLE_BLOOM_MAX_K_D63];
    sb_positions_d63(f, key, len, pos);
    for (uint32_t i = 0U; i < f->k; ++i) {
        if (f->cells[pos[i]] == 0U) f->used += 1U;
        f->cells[pos[i]] = f->max_count;
    }
    return true;
}

bool stable_bloom_query_d63(const stable_bloom_d63_t* f, const uint8_t* key, size_t len) {
    if (f == NULL || key == NULL || len == 0U || f->ncells == 0U) return false;
    uint32_t pos[STABLE_BLOOM_MAX_K_D63];
    sb_positions_d63(f, key, len, pos);
    for (uint32_t i = 0U; i < f->k; ++i) {
        if (f->cells[pos[i]] == 0U) return false;
    }
    return true;
}

uint32_t stable_bloom_count_d63(const stable_bloom_d63_t* f) {
    if (f == NULL) return 0U;
    return f->used;
}
