#ifndef HIERARCHICAL_QUOTA_D62_INTERFACE_H
#define HIERARCHICAL_QUOTA_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

bool hq_init_d62(hq_tree_d62_t* t, uint32_t n, const uint32_t* parents, const uint64_t* limits);
bool hq_charge_d62(hq_tree_d62_t* t, uint32_t node, uint64_t amount);
bool hq_refund_d62(hq_tree_d62_t* t, uint32_t node, uint64_t amount);
uint64_t hq_used_d62(const hq_tree_d62_t* t, uint32_t node);
uint64_t hq_available_d62(const hq_tree_d62_t* t, uint32_t node);

hierarchical_quota_d62_err_t hierarchical_quota_d62_validate_len(size_t n);
uint64_t hierarchical_quota_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t hierarchical_quota_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
hierarchical_quota_d62_err_t hierarchical_quota_d62_verify_guard(bool cond);

#endif /* HIERARCHICAL_QUOTA_D62_INTERFACE_H */
