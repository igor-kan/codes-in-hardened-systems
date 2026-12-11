#ifndef BINARY_GCD_LCM_GUARD_D69_INTERFACE_H
#define BINARY_GCD_LCM_GUARD_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t bgcd_d69(uint64_t a, uint64_t b);
binary_gcd_lcm_guard_d69_err_t bgcd_lcm_d69(uint64_t a, uint64_t b, gcd_lcm_d69_t* out);

binary_gcd_lcm_guard_d69_err_t binary_gcd_lcm_guard_d69_validate_len(size_t n);
uint64_t binary_gcd_lcm_guard_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t binary_gcd_lcm_guard_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
binary_gcd_lcm_guard_d69_err_t binary_gcd_lcm_guard_d69_verify_guard(bool cond);

#endif /* BINARY_GCD_LCM_GUARD_D69_INTERFACE_H */
