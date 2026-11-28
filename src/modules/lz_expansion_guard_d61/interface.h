#ifndef LZ_EXPANSION_GUARD_D61_INTERFACE_H
#define LZ_EXPANSION_GUARD_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

bool lz_guard_decode_d61(const uint8_t* in, size_t n, uint8_t* out, size_t cap, size_t max_ratio, size_t* out_len);

lz_expansion_guard_d61_err_t lz_expansion_guard_d61_validate_len(size_t n);
uint64_t lz_expansion_guard_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t lz_expansion_guard_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
lz_expansion_guard_d61_err_t lz_expansion_guard_d61_verify_guard(bool cond);

#endif /* LZ_EXPANSION_GUARD_D61_INTERFACE_H */
