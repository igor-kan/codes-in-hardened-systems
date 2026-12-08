#ifndef FAIL_CLOSED_ALLOWLIST_D67_INTERFACE_H
#define FAIL_CLOSED_ALLOWLIST_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

void fca_init_d67(allowlist_d67_t* a);
bool fca_add_d67(allowlist_d67_t* a, uint32_t id);
bool fca_allowed_d67(const allowlist_d67_t* a, uint32_t id);
bool fca_decide_d67(allowlist_d67_t* a, uint32_t id);
uint32_t fca_count_d67(const allowlist_d67_t* a);
uint64_t fca_denials_d67(const allowlist_d67_t* a);

fail_closed_allowlist_d67_err_t fail_closed_allowlist_d67_validate_len(size_t n);
uint64_t fail_closed_allowlist_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t fail_closed_allowlist_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
fail_closed_allowlist_d67_err_t fail_closed_allowlist_d67_verify_guard(bool cond);

#endif /* FAIL_CLOSED_ALLOWLIST_D67_INTERFACE_H */
