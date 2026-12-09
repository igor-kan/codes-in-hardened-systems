#ifndef RING_OVERFLOW_COUNTER_D68_INTERFACE_H
#define RING_OVERFLOW_COUNTER_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

void roc_init_d68(ring_d68_t* r);
bool roc_push_d68(ring_d68_t* r, uint32_t v);
bool roc_pop_d68(ring_d68_t* r, uint32_t* v);
uint32_t roc_count_d68(const ring_d68_t* r);
uint64_t roc_overflow_d68(const ring_d68_t* r);
uint64_t roc_pushed_d68(const ring_d68_t* r);

ring_overflow_counter_d68_err_t ring_overflow_counter_d68_validate_len(size_t n);
uint64_t ring_overflow_counter_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t ring_overflow_counter_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
ring_overflow_counter_d68_err_t ring_overflow_counter_d68_verify_guard(bool cond);

#endif /* RING_OVERFLOW_COUNTER_D68_INTERFACE_H */
