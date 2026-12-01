#ifndef JUMP_CONSISTENT_HASH_D64_INTERFACE_H
#define JUMP_CONSISTENT_HASH_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

int32_t jump_hash_d64(uint64_t key, uint32_t buckets);
uint32_t jump_hash_range_d64(uint64_t key, uint32_t buckets);

jump_consistent_hash_d64_err_t jump_consistent_hash_d64_validate_len(size_t n);
uint64_t jump_consistent_hash_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t jump_consistent_hash_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
jump_consistent_hash_d64_err_t jump_consistent_hash_d64_verify_guard(bool cond);

#endif /* JUMP_CONSISTENT_HASH_D64_INTERFACE_H */
