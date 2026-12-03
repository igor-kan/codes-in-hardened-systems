#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static unsigned lh_bucket_d65(uint64_t v) {
    if (v == 0ULL) return 0U;
    return 64U - (unsigned)__builtin_clzll(v);
}

static uint64_t lh_upper_d65(unsigned idx) {
    if (idx == 0U) return 0ULL;
    if (idx >= 64U) return UINT64_MAX;
    return (1ULL << idx) - 1ULL;
}

void loghist_init_d65(loghist_d65_t* h) {
    if (h == NULL) return;
    memset(h, 0, sizeof(*h));
}

void loghist_record_d65(loghist_d65_t* h, uint64_t value) {
    if (h == NULL) return;
    unsigned idx = lh_bucket_d65(value);
    h->count[idx] += 1U;
    h->total += 1U;
    if (value > h->max_value) h->max_value = value;
}

uint64_t loghist_count_d65(const loghist_d65_t* h) {
    return (h == NULL) ? 0ULL : h->total;
}

uint64_t loghist_max_d65(const loghist_d65_t* h) {
    return (h == NULL) ? 0ULL : h->max_value;
}

uint64_t loghist_quantile_d65(const loghist_d65_t* h, uint32_t q_num, uint32_t q_den) {
    if (h == NULL || q_den == 0U || h->total == 0ULL) return 0ULL;
    if (q_num == 0U) return 0ULL;
    if (q_num >= q_den) return h->max_value;
    uint64_t target = (uint64_t)(((__uint128_t)h->total * (uint64_t)q_num + (uint64_t)q_den - 1ULL) / (uint64_t)q_den);
    uint64_t cum = 0ULL;
    for (unsigned idx = 0U; idx < (unsigned)LOGHIST_BUCKETS_D65; ++idx) {
        cum += h->count[idx];
        if (cum >= target) {
            uint64_t ub = lh_upper_d65(idx);
            if (ub > h->max_value) ub = h->max_value;
            return ub;
        }
    }
    return h->max_value;
}
