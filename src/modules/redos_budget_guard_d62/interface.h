#ifndef REDOS_BUDGET_GUARD_D62_INTERFACE_H
#define REDOS_BUDGET_GUARD_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

bool redos_match_d62(const char* pattern, const char* text, uint64_t budget, redos_budget_d62_t* stats);

redos_budget_guard_d62_err_t redos_budget_guard_d62_validate_len(size_t n);
uint64_t redos_budget_guard_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t redos_budget_guard_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
redos_budget_guard_d62_err_t redos_budget_guard_d62_verify_guard(bool cond);

#endif /* REDOS_BUDGET_GUARD_D62_INTERFACE_H */
