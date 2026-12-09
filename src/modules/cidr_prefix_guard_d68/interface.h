#ifndef CIDR_PREFIX_GUARD_D68_INTERFACE_H
#define CIDR_PREFIX_GUARD_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

cidr_prefix_guard_d68_err_t cidr_parse_d68(const char* s, size_t n, cidr_d68_t* out);
bool cidr_match_d68(const cidr_d68_t* c, uint32_t addr);

cidr_prefix_guard_d68_err_t cidr_prefix_guard_d68_validate_len(size_t n);
uint64_t cidr_prefix_guard_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t cidr_prefix_guard_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
cidr_prefix_guard_d68_err_t cidr_prefix_guard_d68_verify_guard(bool cond);

#endif /* CIDR_PREFIX_GUARD_D68_INTERFACE_H */
