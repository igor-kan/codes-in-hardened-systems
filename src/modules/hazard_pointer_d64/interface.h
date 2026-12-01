#ifndef HAZARD_POINTER_D64_INTERFACE_H
#define HAZARD_POINTER_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

void hp_init_d64(hp_d64_t* hp);
void hp_destroy_d64(hp_d64_t* hp);
int32_t hp_acquire_slot_d64(hp_d64_t* hp);
void hp_protect_d64(hp_d64_t* hp, int32_t slot, void* ptr);
void hp_clear_d64(hp_d64_t* hp, int32_t slot);
void hp_release_slot_d64(hp_d64_t* hp, int32_t slot);
bool hp_retire_d64(hp_d64_t* hp, void* ptr);
size_t hp_reclaim_d64(hp_d64_t* hp, void** out, size_t max);

hazard_pointer_d64_err_t hazard_pointer_d64_validate_len(size_t n);
uint64_t hazard_pointer_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t hazard_pointer_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
hazard_pointer_d64_err_t hazard_pointer_d64_verify_guard(bool cond);

#endif /* HAZARD_POINTER_D64_INTERFACE_H */
