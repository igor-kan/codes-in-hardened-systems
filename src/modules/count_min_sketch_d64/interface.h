#ifndef COUNT_MIN_SKETCH_D64_INTERFACE_H
#define COUNT_MIN_SKETCH_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

void cms_init_d64(cms_d64_t* s, uint64_t seed);
void cms_add_d64(cms_d64_t* s, uint64_t item, uint32_t delta);
uint32_t cms_estimate_d64(const cms_d64_t* s, uint64_t item);
uint64_t cms_total_d64(const cms_d64_t* s);

count_min_sketch_d64_err_t count_min_sketch_d64_validate_len(size_t n);
uint64_t count_min_sketch_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t count_min_sketch_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
count_min_sketch_d64_err_t count_min_sketch_d64_verify_guard(bool cond);

#endif /* COUNT_MIN_SKETCH_D64_INTERFACE_H */
