#ifndef STRICT_OCTAL_MODE_D70_INTERFACE_H
#define STRICT_OCTAL_MODE_D70_INTERFACE_H

#include "types.h"
#include "errors.h"

strict_octal_mode_d70_err_t strict_octal_mode_d70_parse(const char* in, size_t n, octal_mode_d70_t* out);

strict_octal_mode_d70_err_t strict_octal_mode_d70_validate_len(size_t n);
uint64_t strict_octal_mode_d70_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t strict_octal_mode_d70_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
strict_octal_mode_d70_err_t strict_octal_mode_d70_verify_guard(bool cond);

#endif /* STRICT_OCTAL_MODE_D70_INTERFACE_H */
