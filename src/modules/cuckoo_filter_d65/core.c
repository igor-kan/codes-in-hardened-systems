#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static uint64_t cf_mix_d65(uint64_t z) {
    z += 0x9e3779b97f4a7c15ULL;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}

static uint32_t cf_index_d65(uint64_t item) {
    return (uint32_t)(cf_mix_d65(item) % (uint64_t)CF_BUCKETS_D65);
}

static uint16_t cf_fp_d65(uint64_t item) {
    return (uint16_t)((cf_mix_d65(item) >> 48) | 1ULL);
}

static uint32_t cf_alt_d65(uint32_t idx, uint16_t fp) {
    uint32_t step = (uint32_t)(cf_mix_d65((uint64_t)fp) % (uint64_t)CF_BUCKETS_D65);
    return (uint32_t)((idx ^ step) % (uint64_t)CF_BUCKETS_D65);
}

static bool cf_in_bucket_d65(const cuckoo_d65_t* f, uint32_t idx, uint16_t fp) {
    for (uint32_t i = 0U; i < (uint32_t)f->counts[idx]; ++i) {
        if (f->buckets[idx][i] == fp) return true;
    }
    return false;
}

static bool cf_in_stash_d65(const cuckoo_d65_t* f, uint16_t fp) {
    for (uint32_t i = 0U; i < (uint32_t)f->nstash; ++i) {
        if (f->stash[i] == fp) return true;
    }
    return false;
}

static bool cf_remove_bucket_d65(cuckoo_d65_t* f, uint32_t idx, uint16_t fp) {
    uint32_t n = (uint32_t)f->counts[idx];
    for (uint32_t i = 0U; i < n; ++i) {
        if (f->buckets[idx][i] == fp) {
            for (uint32_t j = i + 1U; j < n; ++j) {
                f->buckets[idx][j - 1U] = f->buckets[idx][j];
            }
            f->counts[idx] = (uint8_t)(n - 1U);
            return true;
        }
    }
    return false;
}

void cuckoo_init_d65(cuckoo_d65_t* f) {
    if (f == NULL) return;
    memset(f, 0, sizeof(*f));
}

bool cuckoo_add_d65(cuckoo_d65_t* f, uint64_t item) {
    if (f == NULL) return false;
    uint16_t fp = cf_fp_d65(item);
    uint32_t i1 = cf_index_d65(item);
    uint32_t i2 = cf_alt_d65(i1, fp);
    if (cf_in_bucket_d65(f, i1, fp) || cf_in_bucket_d65(f, i2, fp) || cf_in_stash_d65(f, fp)) {
        return false;
    }
    cuckoo_d65_t tmp = *f;
    if (tmp.counts[i1] < CF_SLOTS_D65) {
        tmp.buckets[i1][tmp.counts[i1]] = fp;
        tmp.counts[i1] = (uint8_t)(tmp.counts[i1] + 1U);
        tmp.inserted += 1U;
        *f = tmp;
        return true;
    }
    if (tmp.counts[i2] < CF_SLOTS_D65) {
        tmp.buckets[i2][tmp.counts[i2]] = fp;
        tmp.counts[i2] = (uint8_t)(tmp.counts[i2] + 1U);
        tmp.inserted += 1U;
        *f = tmp;
        return true;
    }
    uint32_t cur = i1;
    uint16_t carry = fp;
    for (uint32_t k = 0U; k < CF_MAX_KICKS_D65; ++k) {
        uint32_t slot = (uint32_t)(cf_mix_d65((uint64_t)carry + (uint64_t)k * 0x9e3779b97f4a7c15ULL) % (uint64_t)tmp.counts[cur]);
        uint16_t victim = tmp.buckets[cur][slot];
        tmp.buckets[cur][slot] = carry;
        carry = victim;
        cur = cf_alt_d65(cur, carry);
        if (tmp.counts[cur] < CF_SLOTS_D65) {
            tmp.buckets[cur][tmp.counts[cur]] = carry;
            tmp.counts[cur] = (uint8_t)(tmp.counts[cur] + 1U);
            tmp.inserted += 1U;
            *f = tmp;
            return true;
        }
    }
    if (tmp.nstash < CF_STASH_D65) {
        tmp.stash[tmp.nstash] = carry;
        tmp.nstash = (uint8_t)(tmp.nstash + 1U);
        tmp.inserted += 1U;
        *f = tmp;
        return true;
    }
    return false;
}

bool cuckoo_contains_d65(const cuckoo_d65_t* f, uint64_t item) {
    if (f == NULL) return false;
    uint16_t fp = cf_fp_d65(item);
    uint32_t i1 = cf_index_d65(item);
    uint32_t i2 = cf_alt_d65(i1, fp);
    return cf_in_bucket_d65(f, i1, fp) || cf_in_bucket_d65(f, i2, fp) || cf_in_stash_d65(f, fp);
}

bool cuckoo_remove_d65(cuckoo_d65_t* f, uint64_t item) {
    if (f == NULL) return false;
    uint16_t fp = cf_fp_d65(item);
    uint32_t i1 = cf_index_d65(item);
    uint32_t i2 = cf_alt_d65(i1, fp);
    if (cf_remove_bucket_d65(f, i1, fp) || cf_remove_bucket_d65(f, i2, fp)) {
        if (f->inserted > 0U) f->inserted -= 1U;
        return true;
    }
    for (uint32_t i = 0U; i < (uint32_t)f->nstash; ++i) {
        if (f->stash[i] == fp) {
            for (uint32_t j = i + 1U; j < (uint32_t)f->nstash; ++j) {
                f->stash[j - 1U] = f->stash[j];
            }
            f->nstash = (uint8_t)(f->nstash - 1U);
            if (f->inserted > 0U) f->inserted -= 1U;
            return true;
        }
    }
    return false;
}

uint32_t cuckoo_size_d65(const cuckoo_d65_t* f) {
    return (f == NULL) ? 0U : f->inserted;
}
