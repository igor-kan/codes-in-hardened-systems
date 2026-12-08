#ifndef UTF8_SAFE_TRUNCATE_D66_INTERFACE_H
#define UTF8_SAFE_TRUNCATE_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

utf8_safe_truncate_d66_err_t ust_truncate_d66(const uint8_t* in, size_t n, size_t budget, size_t* out_len, bool* complete);
size_t ust_valid_prefix_d66(const uint8_t* in, size_t n);

utf8_safe_truncate_d66_err_t utf8_safe_truncate_d66_validate_len(size_t n);
uint64_t utf8_safe_truncate_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t utf8_safe_truncate_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
utf8_safe_truncate_d66_err_t utf8_safe_truncate_d66_verify_guard(bool cond);

#endif /* UTF8_SAFE_TRUNCATE_D66_INTERFACE_H */
