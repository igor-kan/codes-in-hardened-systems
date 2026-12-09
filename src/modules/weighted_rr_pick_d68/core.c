#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

weighted_rr_pick_d68_err_t wrr_init_d68(wrr_d68_t* r, const int32_t* weights, const uint32_t* ids, uint32_t n) {
    if (r == NULL) return WEIGHTED_RR_PICK_D68_ERR_NULL;
    if (n == 0U || n > WEIGHTED_RR_PICK_D68_MAX) return WEIGHTED_RR_PICK_D68_ERR_INVALID;
    if (weights == NULL || ids == NULL) return WEIGHTED_RR_PICK_D68_ERR_NULL;
    int64_t total = 0;
    for (uint32_t i = 0U; i < n; ++i) {
        if (weights[i] < 0) return WEIGHTED_RR_PICK_D68_ERR_INVALID;
        total += (int64_t)weights[i];
        r->entries[i].weight = weights[i];
        r->entries[i].current = 0;
        r->entries[i].id = ids[i];
    }
    if (total <= 0) return WEIGHTED_RR_PICK_D68_ERR_INVALID;
    r->count = n;
    r->total = total;
    return WEIGHTED_RR_PICK_D68_OK;
}

weighted_rr_pick_d68_err_t wrr_pick_d68(wrr_d68_t* r, uint32_t* out_id) {
    if (r == NULL || out_id == NULL) return WEIGHTED_RR_PICK_D68_ERR_NULL;
    if (r->count == 0U || r->total <= 0) return WEIGHTED_RR_PICK_D68_ERR_INVALID;
    int32_t best = -1;
    for (uint32_t i = 0U; i < r->count; ++i) {
        r->entries[i].current += r->entries[i].weight;
        if (best < 0 || r->entries[i].current > r->entries[(uint32_t)best].current) {
            best = (int32_t)i;
        }
    }
    r->entries[(uint32_t)best].current -= (int32_t)r->total;
    *out_id = r->entries[(uint32_t)best].id;
    return WEIGHTED_RR_PICK_D68_OK;
}
