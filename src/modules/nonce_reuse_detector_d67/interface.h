#ifndef NONCE_REUSE_DETECTOR_D67_INTERFACE_H
#define NONCE_REUSE_DETECTOR_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

void nrd_init_d67(nonce_table_d67_t* t);
nonce_reuse_detector_d67_err_t nrd_offer_d67(nonce_table_d67_t* t, uint64_t nonce, bool* fresh);
uint32_t nrd_count_d67(const nonce_table_d67_t* t);
uint32_t nrd_reuses_d67(const nonce_table_d67_t* t);

nonce_reuse_detector_d67_err_t nonce_reuse_detector_d67_validate_len(size_t n);
uint64_t nonce_reuse_detector_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t nonce_reuse_detector_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
nonce_reuse_detector_d67_err_t nonce_reuse_detector_d67_verify_guard(bool cond);

#endif /* NONCE_REUSE_DETECTOR_D67_INTERFACE_H */
