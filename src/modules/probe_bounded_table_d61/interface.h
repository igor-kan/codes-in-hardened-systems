#ifndef PROBE_BOUNDED_TABLE_D61_INTERFACE_H
#define PROBE_BOUNDED_TABLE_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

void pbt_init_d61(probe_table_d61_t* t);
bool pbt_insert_d61(probe_table_d61_t* t, uint64_t key);
bool pbt_contains_d61(const probe_table_d61_t* t, uint64_t key);
bool pbt_remove_d61(probe_table_d61_t* t, uint64_t key);

probe_bounded_table_d61_err_t probe_bounded_table_d61_validate_len(size_t n);
uint64_t probe_bounded_table_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t probe_bounded_table_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
probe_bounded_table_d61_err_t probe_bounded_table_d61_verify_guard(bool cond);

#endif /* PROBE_BOUNDED_TABLE_D61_INTERFACE_H */
