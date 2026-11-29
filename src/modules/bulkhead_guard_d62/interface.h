#ifndef BULKHEAD_GUARD_D62_INTERFACE_H
#define BULKHEAD_GUARD_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

bool bulkhead_init_d62(bulkhead_d62_t* b, uint32_t groups, const uint32_t* caps);
bool bulkhead_acquire_d62(bulkhead_d62_t* b, uint32_t group);
void bulkhead_release_d62(bulkhead_d62_t* b, uint32_t group);
uint32_t bulkhead_in_use_d62(const bulkhead_d62_t* b, uint32_t group);
uint32_t bulkhead_available_d62(const bulkhead_d62_t* b, uint32_t group);

bulkhead_guard_d62_err_t bulkhead_guard_d62_validate_len(size_t n);
uint64_t bulkhead_guard_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bulkhead_guard_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bulkhead_guard_d62_err_t bulkhead_guard_d62_verify_guard(bool cond);

#endif /* BULKHEAD_GUARD_D62_INTERFACE_H */
