#ifndef CIRCUIT_BREAKER_D64_INTERFACE_H
#define CIRCUIT_BREAKER_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

void cb_init_d64(cb_d64_t* b, uint32_t fail_threshold, uint32_t success_threshold, uint32_t cooldown);
bool cb_allow_d64(cb_d64_t* b, uint32_t now);
void cb_on_result_d64(cb_d64_t* b, bool success, uint32_t now);
cb_state_d64_t cb_state_d64(const cb_d64_t* b);
uint32_t cb_failures_d64(const cb_d64_t* b);

circuit_breaker_d64_err_t circuit_breaker_d64_validate_len(size_t n);
uint64_t circuit_breaker_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t circuit_breaker_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
circuit_breaker_d64_err_t circuit_breaker_d64_verify_guard(bool cond);

#endif /* CIRCUIT_BREAKER_D64_INTERFACE_H */
