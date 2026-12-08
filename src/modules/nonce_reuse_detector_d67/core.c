#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static uint64_t nrd_mix_d67(uint64_t x) {
    x ^= x >> 33;
    x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33;
    x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33;
    return x;
}

void nrd_init_d67(nonce_table_d67_t* t) {
    if (t == NULL) return;
    memset(t->keys, 0, sizeof(t->keys));
    memset(t->used, 0, sizeof(t->used));
    t->count = 0U;
    t->reuses = 0U;
}

nonce_reuse_detector_d67_err_t nrd_offer_d67(nonce_table_d67_t* t, uint64_t nonce, bool* fresh) {
    if (t == NULL || fresh == NULL) return NONCE_REUSE_DETECTOR_D67_ERR_NULL;
    *fresh = false;
    uint32_t slot = (uint32_t)(nrd_mix_d67(nonce) % (uint64_t)NRD_SLOTS_D67);
    for (uint32_t probe = 0U; probe < NRD_SLOTS_D67; ++probe) {
        uint32_t idx = (slot + probe) % NRD_SLOTS_D67;
        if (t->used[idx] == 0U) {
            t->used[idx] = 1U;
            t->keys[idx] = nonce;
            t->count += 1U;
            *fresh = true;
            return NONCE_REUSE_DETECTOR_D67_OK;
        }
        if (t->keys[idx] == nonce) {
            t->reuses += 1U;
            return NONCE_REUSE_DETECTOR_D67_OK;
        }
    }
    return NONCE_REUSE_DETECTOR_D67_ERR_BOUNDS;
}

uint32_t nrd_count_d67(const nonce_table_d67_t* t) {
    return (t == NULL) ? 0U : t->count;
}

uint32_t nrd_reuses_d67(const nonce_table_d67_t* t) {
    return (t == NULL) ? 0U : t->reuses;
}
