#ifndef SEQ_TRACKER_D67_INTERFACE_H
#define SEQ_TRACKER_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

void sg_init_d67(seq_tracker_d67_t* t, uint64_t start);
bool sg_observe_d67(seq_tracker_d67_t* t, uint64_t seq);
uint64_t sg_delivered_d67(const seq_tracker_d67_t* t);
uint64_t sg_base_d67(const seq_tracker_d67_t* t);
uint64_t sg_dropped_d67(const seq_tracker_d67_t* t);

seq_tracker_d67_err_t seq_tracker_d67_validate_len(size_t n);
uint64_t seq_tracker_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t seq_tracker_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
seq_tracker_d67_err_t seq_tracker_d67_verify_guard(bool cond);

#endif /* SEQ_TRACKER_D67_INTERFACE_H */
