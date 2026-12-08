#ifndef SECRET_LOG_REDACT_D66_INTERFACE_H
#define SECRET_LOG_REDACT_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

secret_log_redact_d66_err_t slr_redact_d66(const char* in, size_t n, size_t threshold, char* out, size_t cap, size_t* out_len, uint32_t* redactions);

secret_log_redact_d66_err_t secret_log_redact_d66_validate_len(size_t n);
uint64_t secret_log_redact_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t secret_log_redact_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
secret_log_redact_d66_err_t secret_log_redact_d66_verify_guard(bool cond);

#endif /* SECRET_LOG_REDACT_D66_INTERFACE_H */
