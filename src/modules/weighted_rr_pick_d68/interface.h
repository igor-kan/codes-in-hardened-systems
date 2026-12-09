#ifndef WEIGHTED_RR_PICK_D68_INTERFACE_H
#define WEIGHTED_RR_PICK_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

weighted_rr_pick_d68_err_t wrr_init_d68(wrr_d68_t* r, const int32_t* weights, const uint32_t* ids, uint32_t n);
weighted_rr_pick_d68_err_t wrr_pick_d68(wrr_d68_t* r, uint32_t* out_id);

weighted_rr_pick_d68_err_t weighted_rr_pick_d68_validate_len(size_t n);
uint64_t weighted_rr_pick_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t weighted_rr_pick_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
weighted_rr_pick_d68_err_t weighted_rr_pick_d68_verify_guard(bool cond);

#endif /* WEIGHTED_RR_PICK_D68_INTERFACE_H */
