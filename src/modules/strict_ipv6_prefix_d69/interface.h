#ifndef STRICT_IPV6_PREFIX_D69_INTERFACE_H
#define STRICT_IPV6_PREFIX_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

strict_ipv6_prefix_d69_err_t ipv6_parse_d69(const char* s, size_t n, ipv6_prefix_d69_t* out);
bool ipv6_match_d69(const ipv6_prefix_d69_t* p, const uint32_t addr[4]);

strict_ipv6_prefix_d69_err_t strict_ipv6_prefix_d69_validate_len(size_t n);
uint64_t strict_ipv6_prefix_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t strict_ipv6_prefix_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
strict_ipv6_prefix_d69_err_t strict_ipv6_prefix_d69_verify_guard(bool cond);

#endif /* STRICT_IPV6_PREFIX_D69_INTERFACE_H */
