#ifndef GLOB_BOUNDED_MATCH_D61_INTERFACE_H
#define GLOB_BOUNDED_MATCH_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

bool glob_match_d61(const char* pat, size_t pn, const char* str, size_t sn);

glob_bounded_match_d61_err_t glob_bounded_match_d61_validate_len(size_t n);
uint64_t glob_bounded_match_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t glob_bounded_match_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
glob_bounded_match_d61_err_t glob_bounded_match_d61_verify_guard(bool cond);

#endif /* GLOB_BOUNDED_MATCH_D61_INTERFACE_H */
