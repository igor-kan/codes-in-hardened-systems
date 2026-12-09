#ifndef STRICT_U64_PARSE_D68_INTERFACE_H
#define STRICT_U64_PARSE_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

strict_u64_parse_d68_err_t u64p_parse_d68(const char* s, size_t n, uint64_t* out);

strict_u64_parse_d68_err_t strict_u64_parse_d68_validate_len(size_t n);
uint64_t strict_u64_parse_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t strict_u64_parse_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
strict_u64_parse_d68_err_t strict_u64_parse_d68_verify_guard(bool cond);

#endif /* STRICT_U64_PARSE_D68_INTERFACE_H */
