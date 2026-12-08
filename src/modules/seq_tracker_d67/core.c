#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

void sg_init_d67(seq_tracker_d67_t* t, uint64_t start) {
    if (t == NULL) return;
    t->window = 0ULL;
    t->base = start;
    t->delivered = 0ULL;
    t->dropped = 0ULL;
}

static void sg_advance_d67(seq_tracker_d67_t* t) {
    uint64_t inv = ~t->window;
    uint32_t run;
    if (inv == 0ULL) {
        run = 64U;
    } else {
        run = (uint32_t)__builtin_ctzll(inv);
    }
    if (run == 0U) return;
    if (run >= 64U) {
        t->window = 0ULL;
    } else {
        t->window >>= run;
    }
    t->base += (uint64_t)run;
    t->delivered += (uint64_t)run;
}

bool sg_observe_d67(seq_tracker_d67_t* t, uint64_t seq) {
    if (t == NULL) return false;
    if (seq < t->base) {
        t->dropped += 1ULL;
        return false;
    }
    uint64_t off = seq - t->base;
    if (off >= 64ULL) {
        uint64_t adv = off - 63ULL;
        if (adv >= 64ULL) {
            t->window = 0ULL;
        } else {
            t->window <<= adv;
        }
        t->base += adv;
        off = 63ULL;
    }
    t->window |= (1ULL << off);
    uint64_t before = t->delivered;
    sg_advance_d67(t);
    return t->delivered > before;
}

uint64_t sg_delivered_d67(const seq_tracker_d67_t* t) {
    return (t == NULL) ? 0ULL : t->delivered;
}

uint64_t sg_base_d67(const seq_tracker_d67_t* t) {
    return (t == NULL) ? 0ULL : t->base;
}

uint64_t sg_dropped_d67(const seq_tracker_d67_t* t) {
    return (t == NULL) ? 0ULL : t->dropped;
}
