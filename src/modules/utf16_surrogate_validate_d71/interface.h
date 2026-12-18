#ifndef UTF16_SURROGATE_VALIDATE_D71_INTERFACE_H
#define UTF16_SURROGATE_VALIDATE_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

utf16_surrogate_validate_d71_err_t utf16_surrogate_validate_d71_validate(const uint16_t* units, size_t n, utf16_surrogate_validate_d71_stats_t* out);

utf16_surrogate_validate_d71_err_t utf16_surrogate_validate_d71_validate_len(size_t n);
uint64_t utf16_surrogate_validate_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t utf16_surrogate_validate_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
utf16_surrogate_validate_d71_err_t utf16_surrogate_validate_d71_verify_guard(bool cond);

#endif /* UTF16_SURROGATE_VALIDATE_D71_INTERFACE_H */
