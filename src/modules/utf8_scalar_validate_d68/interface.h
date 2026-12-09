#ifndef UTF8_SCALAR_VALIDATE_D68_INTERFACE_H
#define UTF8_SCALAR_VALIDATE_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

utf8_scalar_validate_d68_err_t u8v_scan_d68(const uint8_t* s, size_t n, size_t* bad);

utf8_scalar_validate_d68_err_t utf8_scalar_validate_d68_validate_len(size_t n);
uint64_t utf8_scalar_validate_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t utf8_scalar_validate_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
utf8_scalar_validate_d68_err_t utf8_scalar_validate_d68_verify_guard(bool cond);

#endif /* UTF8_SCALAR_VALIDATE_D68_INTERFACE_H */
