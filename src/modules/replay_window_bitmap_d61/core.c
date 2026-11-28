#include "interface.h"
#include <math.h>
#include <string.h>

static bool replay_bit_get(const uint64_t bm[2], unsigned i) {
    return ((bm[i >> 6] >> (i & 63U)) & 1ULL) != 0ULL;
}
static void replay_bit_set(uint64_t bm[2], unsigned i, bool value) {
    uint64_t mask = 1ULL << (i & 63U);
    if (value) bm[i >> 6] |= mask;
    else bm[i >> 6] &= ~mask;
}
static void replay_shift(uint64_t bm[2], unsigned d) {
    if (d >= REPLAY_WINDOW_BITS) {
        bm[0] = 0ULL;
        bm[1] = 0ULL;
        return;
    }
    for (unsigned i = REPLAY_WINDOW_BITS; i-- > d; ) {
        replay_bit_set(bm, i, replay_bit_get(bm, i - d));
    }
}
void replay_init_d61(replay_window_d61_t* w, uint64_t initial_top) {
    w->top = initial_top;
    w->bitmap[0] = 0ULL;
    w->bitmap[1] = 0ULL;
}
bool replay_accept_d61(replay_window_d61_t* w, uint64_t seq) {
    if (seq > w->top) {
        uint64_t delta = seq - w->top;
        unsigned step = (delta >= (uint64_t)REPLAY_WINDOW_BITS) ? (unsigned)REPLAY_WINDOW_BITS : (unsigned)delta;
        replay_shift(w->bitmap, step);
        for (unsigned i = 0; i < step; ++i) replay_bit_set(w->bitmap, i, false);
        replay_bit_set(w->bitmap, 0U, true);
        w->top = seq;
        return true;
    }
    uint64_t age = w->top - seq;
    if (age >= (uint64_t)REPLAY_WINDOW_BITS) return false;
    unsigned idx = (unsigned)age;
    if (replay_bit_get(w->bitmap, idx)) return false;
    replay_bit_set(w->bitmap, idx, true);
    return true;
}
uint32_t replay_seen_d61(const replay_window_d61_t* w, uint64_t seq) {
    if (seq > w->top) return 0U;
    uint64_t age = w->top - seq;
    if (age >= (uint64_t)REPLAY_WINDOW_BITS) return 0U;
    return replay_bit_get(w->bitmap, (unsigned)age) ? 1U : 0U;
}
