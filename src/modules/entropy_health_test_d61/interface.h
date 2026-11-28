#ifndef ENTROPY_HEALTH_TEST_D61_INTERFACE_H
#define ENTROPY_HEALTH_TEST_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

void entropy_health_init_d61(entropy_health_d61_t* h);
void entropy_health_update_d61(entropy_health_d61_t* h, uint8_t bit);
void entropy_health_update_bytes_d61(entropy_health_d61_t* h, const uint8_t* data, size_t n);
bool entropy_monobit_ok_d61(const entropy_health_d61_t* h, uint64_t tolerance);
bool entropy_runs_ok_d61(const entropy_health_d61_t* h, uint64_t min_runs, uint64_t max_runs);
uint32_t entropy_poker_chi_d61(const entropy_health_d61_t* h);

entropy_health_test_d61_err_t entropy_health_test_d61_validate_len(size_t n);
uint64_t entropy_health_test_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t entropy_health_test_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
entropy_health_test_d61_err_t entropy_health_test_d61_verify_guard(bool cond);

#endif /* ENTROPY_HEALTH_TEST_D61_INTERFACE_H */
