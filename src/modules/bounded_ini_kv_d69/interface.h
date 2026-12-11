#ifndef BOUNDED_INI_KV_D69_INTERFACE_H
#define BOUNDED_INI_KV_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

bounded_ini_kv_d69_err_t ini_parse_line_d69(const char* line, size_t n, ini_kv_d69_t* out);

bounded_ini_kv_d69_err_t bounded_ini_kv_d69_validate_len(size_t n);
uint64_t bounded_ini_kv_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bounded_ini_kv_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bounded_ini_kv_d69_err_t bounded_ini_kv_d69_verify_guard(bool cond);

#endif /* BOUNDED_INI_KV_D69_INTERFACE_H */
