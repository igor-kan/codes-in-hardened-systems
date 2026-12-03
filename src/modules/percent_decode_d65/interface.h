#ifndef PERCENT_DECODE_D65_INTERFACE_H
#define PERCENT_DECODE_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

percent_decode_d65_err_t pct_decode_d65(const char* in, size_t n, uint8_t* out, size_t cap, size_t* out_len);

percent_decode_d65_err_t percent_decode_d65_validate_len(size_t n);
uint64_t percent_decode_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t percent_decode_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
percent_decode_d65_err_t percent_decode_d65_verify_guard(bool cond);

#endif /* PERCENT_DECODE_D65_INTERFACE_H */
