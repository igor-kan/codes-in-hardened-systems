#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(replay_window_bitmap_d61_validate_len(1) == REPLAY_WINDOW_BITMAP_D61_OK);
    replay_window_d61_t w;
    replay_init_d61(&w, 0ULL);
    assert(replay_accept_d61(&w, 1ULL));
    assert(replay_accept_d61(&w, 2ULL));
    assert(!replay_accept_d61(&w, 2ULL));
    assert(replay_accept_d61(&w, 5ULL));
    assert(replay_accept_d61(&w, 3ULL));
    assert(!replay_accept_d61(&w, 3ULL));
    assert(replay_seen_d61(&w, 5ULL) == 1U);
    assert(replay_window_bitmap_d61_verify_guard(true) == REPLAY_WINDOW_BITMAP_D61_OK);
    return 0;
}
