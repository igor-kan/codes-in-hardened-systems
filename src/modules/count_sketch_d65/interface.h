#ifndef COUNT_SKETCH_D65_INTERFACE_H
#define COUNT_SKETCH_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

void cs_init_d65(count_sketch_d65_t* s, uint64_t seed);
void cs_add_d65(count_sketch_d65_t* s, uint64_t item, int32_t delta);
int32_t cs_estimate_d65(const count_sketch_d65_t* s, uint64_t item);

count_sketch_d65_err_t count_sketch_d65_validate_len(size_t n);
uint64_t count_sketch_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t count_sketch_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
count_sketch_d65_err_t count_sketch_d65_verify_guard(bool cond);

#endif /* COUNT_SKETCH_D65_INTERFACE_H */
