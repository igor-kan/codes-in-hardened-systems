#ifndef GCRA_RATE_LIMIT_D62_INTERFACE_H
#define GCRA_RATE_LIMIT_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

bool gcra_init_d62(gcra_d62_t* g, uint64_t emission, uint64_t burst);
bool gcra_allow_d62(gcra_d62_t* g, uint64_t now);
uint64_t gcra_tat_d62(const gcra_d62_t* g);

gcra_rate_limit_d62_err_t gcra_rate_limit_d62_validate_len(size_t n);
uint64_t gcra_rate_limit_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t gcra_rate_limit_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
gcra_rate_limit_d62_err_t gcra_rate_limit_d62_verify_guard(bool cond);

#endif /* GCRA_RATE_LIMIT_D62_INTERFACE_H */
