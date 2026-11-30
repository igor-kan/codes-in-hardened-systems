#ifndef SPACE_SAVING_HITTERS_D63_INTERFACE_H
#define SPACE_SAVING_HITTERS_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

bool space_saving_init_d63(space_saving_d63_t* s, uint32_t cap);
bool space_saving_add_d63(space_saving_d63_t* s, uint64_t key);
bool space_saving_estimate_d63(const space_saving_d63_t* s, uint64_t key, uint64_t* count, uint64_t* error);
uint32_t space_saving_top_d63(const space_saving_d63_t* s, uint64_t* keys, uint64_t* counts, uint32_t cap);
uint32_t space_saving_snapshot_d63(const space_saving_d63_t* s, uint64_t* keys, uint64_t* counts, uint64_t* errors, uint32_t cap);
uint32_t space_saving_size_d63(const space_saving_d63_t* s);

space_saving_hitters_d63_err_t space_saving_hitters_d63_validate_len(size_t n);
uint64_t space_saving_hitters_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t space_saving_hitters_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
space_saving_hitters_d63_err_t space_saving_hitters_d63_verify_guard(bool cond);

#endif /* SPACE_SAVING_HITTERS_D63_INTERFACE_H */
