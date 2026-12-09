#ifndef BOUNDED_RLE_EXPAND_D68_INTERFACE_H
#define BOUNDED_RLE_EXPAND_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

bounded_rle_expand_d68_err_t rle_expand_d68(const rle_pair_d68_t* pairs, size_t npairs, uint8_t* out, size_t cap, size_t* out_len);

bounded_rle_expand_d68_err_t bounded_rle_expand_d68_validate_len(size_t n);
uint64_t bounded_rle_expand_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bounded_rle_expand_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bounded_rle_expand_d68_err_t bounded_rle_expand_d68_verify_guard(bool cond);

#endif /* BOUNDED_RLE_EXPAND_D68_INTERFACE_H */
