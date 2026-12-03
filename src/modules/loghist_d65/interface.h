#ifndef LOGHIST_D65_INTERFACE_H
#define LOGHIST_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

void loghist_init_d65(loghist_d65_t* h);
void loghist_record_d65(loghist_d65_t* h, uint64_t value);
uint64_t loghist_count_d65(const loghist_d65_t* h);
uint64_t loghist_max_d65(const loghist_d65_t* h);
uint64_t loghist_quantile_d65(const loghist_d65_t* h, uint32_t q_num, uint32_t q_den);

loghist_d65_err_t loghist_d65_validate_len(size_t n);
uint64_t loghist_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t loghist_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
loghist_d65_err_t loghist_d65_verify_guard(bool cond);

#endif /* LOGHIST_D65_INTERFACE_H */
