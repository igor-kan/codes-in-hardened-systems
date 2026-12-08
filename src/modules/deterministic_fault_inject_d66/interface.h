#ifndef DETERMINISTIC_FAULT_INJECT_D66_INTERFACE_H
#define DETERMINISTIC_FAULT_INJECT_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

void fi_init_d66(fault_injector_d66_t* f, uint64_t seed);
uint64_t fi_next_u64_d66(fault_injector_d66_t* f);
bool fi_flip_one_d66(fault_injector_d66_t* f, uint8_t* buf, size_t n);
size_t fi_flip_n_d66(fault_injector_d66_t* f, uint8_t* buf, size_t n, size_t count);
uint64_t fi_flips_d66(const fault_injector_d66_t* f);

deterministic_fault_inject_d66_err_t deterministic_fault_inject_d66_validate_len(size_t n);
uint64_t deterministic_fault_inject_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t deterministic_fault_inject_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
deterministic_fault_inject_d66_err_t deterministic_fault_inject_d66_verify_guard(bool cond);

#endif /* DETERMINISTIC_FAULT_INJECT_D66_INTERFACE_H */
