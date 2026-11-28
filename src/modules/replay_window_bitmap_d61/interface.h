#ifndef REPLAY_WINDOW_BITMAP_D61_INTERFACE_H
#define REPLAY_WINDOW_BITMAP_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

void replay_init_d61(replay_window_d61_t* w, uint64_t initial_top);
bool replay_accept_d61(replay_window_d61_t* w, uint64_t seq);
uint32_t replay_seen_d61(const replay_window_d61_t* w, uint64_t seq);

replay_window_bitmap_d61_err_t replay_window_bitmap_d61_validate_len(size_t n);
uint64_t replay_window_bitmap_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t replay_window_bitmap_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
replay_window_bitmap_d61_err_t replay_window_bitmap_d61_verify_guard(bool cond);

#endif /* REPLAY_WINDOW_BITMAP_D61_INTERFACE_H */
