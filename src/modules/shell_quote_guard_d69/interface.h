#ifndef SHELL_QUOTE_GUARD_D69_INTERFACE_H
#define SHELL_QUOTE_GUARD_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

shell_quote_guard_d69_err_t shq_encode_d69(const char* in, size_t n, char* out, size_t cap, size_t* out_len);

shell_quote_guard_d69_err_t shell_quote_guard_d69_validate_len(size_t n);
uint64_t shell_quote_guard_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t shell_quote_guard_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
shell_quote_guard_d69_err_t shell_quote_guard_d69_verify_guard(bool cond);

#endif /* SHELL_QUOTE_GUARD_D69_INTERFACE_H */
