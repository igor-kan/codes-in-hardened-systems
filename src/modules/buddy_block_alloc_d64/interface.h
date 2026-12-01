#ifndef BUDDY_BLOCK_ALLOC_D64_INTERFACE_H
#define BUDDY_BLOCK_ALLOC_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

void buddy_init_d64(buddy_d64_t* b);
int32_t buddy_alloc_d64(buddy_d64_t* b, size_t bytes);
bool buddy_free_d64(buddy_d64_t* b, int32_t index, size_t bytes);
uint32_t buddy_free_blocks_d64(const buddy_d64_t* b, unsigned order);

buddy_block_alloc_d64_err_t buddy_block_alloc_d64_validate_len(size_t n);
uint64_t buddy_block_alloc_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t buddy_block_alloc_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
buddy_block_alloc_d64_err_t buddy_block_alloc_d64_verify_guard(bool cond);

#endif /* BUDDY_BLOCK_ALLOC_D64_INTERFACE_H */
