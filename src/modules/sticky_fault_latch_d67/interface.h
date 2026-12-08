#ifndef STICKY_FAULT_LATCH_D67_INTERFACE_H
#define STICKY_FAULT_LATCH_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

void sfl_init_d67(fault_latch_d67_t* l);
bool sfl_trip_d67(fault_latch_d67_t* l, uint32_t code);
bool sfl_is_set_d67(const fault_latch_d67_t* l, uint32_t code);
uint32_t sfl_count_d67(const fault_latch_d67_t* l);
void sfl_reset_d67(fault_latch_d67_t* l);
uint64_t sfl_trips_d67(const fault_latch_d67_t* l);

sticky_fault_latch_d67_err_t sticky_fault_latch_d67_validate_len(size_t n);
uint64_t sticky_fault_latch_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t sticky_fault_latch_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
sticky_fault_latch_d67_err_t sticky_fault_latch_d67_verify_guard(bool cond);

#endif /* STICKY_FAULT_LATCH_D67_INTERFACE_H */
