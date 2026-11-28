#include "interface.h"

replay_window_bitmap_d61_err_t replay_window_bitmap_d61_validate_len(size_t n) {
    if (n == 0) {
        return REPLAY_WINDOW_BITMAP_D61_ERR_INVALID;
    }
    return REPLAY_WINDOW_BITMAP_D61_OK;
}
