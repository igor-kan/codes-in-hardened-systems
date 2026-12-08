#ifndef STACK_DEPTH_GUARD_D66_INTERFACE_H
#define STACK_DEPTH_GUARD_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

void sdg_init_d66(depth_guard_d66_t* g, uint32_t limit);
bool sdg_enter_d66(depth_guard_d66_t* g);
bool sdg_leave_d66(depth_guard_d66_t* g);
uint32_t sdg_depth_d66(const depth_guard_d66_t* g);
uint32_t sdg_high_water_d66(const depth_guard_d66_t* g);
uint32_t sdg_overflows_d66(const depth_guard_d66_t* g);

stack_depth_guard_d66_err_t stack_depth_guard_d66_validate_len(size_t n);
uint64_t stack_depth_guard_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t stack_depth_guard_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
stack_depth_guard_d66_err_t stack_depth_guard_d66_verify_guard(bool cond);

#endif /* STACK_DEPTH_GUARD_D66_INTERFACE_H */
