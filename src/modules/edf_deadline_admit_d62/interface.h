#ifndef EDF_DEADLINE_ADMIT_D62_INTERFACE_H
#define EDF_DEADLINE_ADMIT_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t edf_hyperperiod_d62(const edf_task_d62_t* tasks, size_t n);
bool edf_feasible_d62(const edf_task_d62_t* tasks, size_t n);

edf_deadline_admit_d62_err_t edf_deadline_admit_d62_validate_len(size_t n);
uint64_t edf_deadline_admit_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t edf_deadline_admit_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
edf_deadline_admit_d62_err_t edf_deadline_admit_d62_verify_guard(bool cond);

#endif /* EDF_DEADLINE_ADMIT_D62_INTERFACE_H */
