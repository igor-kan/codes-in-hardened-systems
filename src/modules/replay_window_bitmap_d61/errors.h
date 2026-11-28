#ifndef REPLAY_WINDOW_BITMAP_D61_ERRORS_H
#define REPLAY_WINDOW_BITMAP_D61_ERRORS_H

typedef enum replay_window_bitmap_d61_err {
    REPLAY_WINDOW_BITMAP_D61_OK = 0,
    REPLAY_WINDOW_BITMAP_D61_ERR_NULL = -1,
    REPLAY_WINDOW_BITMAP_D61_ERR_BOUNDS = -2,
    REPLAY_WINDOW_BITMAP_D61_ERR_INVALID = -3,
    REPLAY_WINDOW_BITMAP_D61_ERR_OVERFLOW = -4,
    REPLAY_WINDOW_BITMAP_D61_ERR_INVARIANT = -5
} replay_window_bitmap_d61_err_t;



static inline const char* replay_window_bitmap_d61_err_str(replay_window_bitmap_d61_err_t err) {
    switch (err) {
        case REPLAY_WINDOW_BITMAP_D61_OK: return "ok";
        case REPLAY_WINDOW_BITMAP_D61_ERR_NULL: return "null pointer supplied";
        case REPLAY_WINDOW_BITMAP_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case REPLAY_WINDOW_BITMAP_D61_ERR_INVALID: return "domain precondition violated";
        case REPLAY_WINDOW_BITMAP_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case REPLAY_WINDOW_BITMAP_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* REPLAY_WINDOW_BITMAP_D61_ERRORS_H */
