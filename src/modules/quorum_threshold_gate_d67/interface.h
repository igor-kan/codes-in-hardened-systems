#ifndef QUORUM_THRESHOLD_GATE_D67_INTERFACE_H
#define QUORUM_THRESHOLD_GATE_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

void qtg_init_d67(quorum_d67_t* q, uint32_t threshold);
bool qtg_vote_d67(quorum_d67_t* q, uint32_t voter);
uint32_t qtg_count_d67(const quorum_d67_t* q);
bool qtg_reached_d67(const quorum_d67_t* q);
uint32_t qtg_invalid_d67(const quorum_d67_t* q);

quorum_threshold_gate_d67_err_t quorum_threshold_gate_d67_validate_len(size_t n);
uint64_t quorum_threshold_gate_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t quorum_threshold_gate_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
quorum_threshold_gate_d67_err_t quorum_threshold_gate_d67_verify_guard(bool cond);

#endif /* QUORUM_THRESHOLD_GATE_D67_INTERFACE_H */
