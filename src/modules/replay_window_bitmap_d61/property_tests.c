#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(replay_window_bitmap_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    replay_window_d61_t w;
    replay_init_d61(&w, 1000ULL);
    for (uint64_t s = 1001ULL; s <= 1100ULL; ++s) assert(replay_accept_d61(&w, s));
    assert(!replay_accept_d61(&w, 1050ULL));
    assert(!replay_accept_d61(&w, 900ULL));
    assert(replay_accept_d61(&w, 1000ULL));
    assert(!replay_accept_d61(&w, 1000ULL));
    assert(replay_seen_d61(&w, 1100ULL) == 1U);
    assert(replay_seen_d61(&w, 999ULL) == 0U);
    return 0;
}
