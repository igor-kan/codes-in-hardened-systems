#ifndef DEFICIT_ROUND_ROBIN_D63_INTERFACE_H
#define DEFICIT_ROUND_ROBIN_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

bool drr_init_d63(drr_scheduler_d63_t* s, uint32_t queues, uint32_t quantum);
bool drr_enqueue_d63(drr_scheduler_d63_t* s, uint32_t queue, uint32_t size);
bool drr_dequeue_d63(drr_scheduler_d63_t* s, uint32_t* queue_out, uint32_t* size_out);
uint32_t drr_pending_d63(const drr_scheduler_d63_t* s);
uint64_t drr_total_enqueued_d63(const drr_scheduler_d63_t* s);

deficit_round_robin_d63_err_t deficit_round_robin_d63_validate_len(size_t n);
uint64_t deficit_round_robin_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t deficit_round_robin_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
deficit_round_robin_d63_err_t deficit_round_robin_d63_verify_guard(bool cond);

#endif /* DEFICIT_ROUND_ROBIN_D63_INTERFACE_H */
