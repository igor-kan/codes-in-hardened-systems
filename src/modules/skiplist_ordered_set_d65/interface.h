#ifndef SKIPLIST_ORDERED_SET_D65_INTERFACE_H
#define SKIPLIST_ORDERED_SET_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

void sl_init_d65(skiplist_d65_t* s);
bool sl_insert_d65(skiplist_d65_t* s, int64_t key);
bool sl_contains_d65(const skiplist_d65_t* s, int64_t key);
bool sl_remove_d65(skiplist_d65_t* s, int64_t key);
uint32_t sl_size_d65(const skiplist_d65_t* s);
uint32_t sl_range_count_d65(const skiplist_d65_t* s, int64_t lo, int64_t hi);

skiplist_ordered_set_d65_err_t skiplist_ordered_set_d65_validate_len(size_t n);
uint64_t skiplist_ordered_set_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t skiplist_ordered_set_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
skiplist_ordered_set_d65_err_t skiplist_ordered_set_d65_verify_guard(bool cond);

#endif /* SKIPLIST_ORDERED_SET_D65_INTERFACE_H */
