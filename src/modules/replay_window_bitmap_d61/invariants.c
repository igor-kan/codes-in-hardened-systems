#include "interface.h"

replay_window_bitmap_d61_err_t replay_window_bitmap_d61_verify_guard(bool cond) {
    if (!cond) {
        return REPLAY_WINDOW_BITMAP_D61_ERR_INVARIANT;
    }
    return REPLAY_WINDOW_BITMAP_D61_OK;
}
