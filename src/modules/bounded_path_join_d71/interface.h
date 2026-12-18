#ifndef BOUNDED_PATH_JOIN_D71_INTERFACE_H
#define BOUNDED_PATH_JOIN_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

bounded_path_join_d71_err_t bounded_path_join_d71_join(const char* base, size_t base_len, const char* rel, size_t rel_len, char* out, size_t cap, bounded_path_join_d71_result_t* res);

bounded_path_join_d71_err_t bounded_path_join_d71_validate_len(size_t n);
uint64_t bounded_path_join_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bounded_path_join_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bounded_path_join_d71_err_t bounded_path_join_d71_verify_guard(bool cond);

#endif /* BOUNDED_PATH_JOIN_D71_INTERFACE_H */
