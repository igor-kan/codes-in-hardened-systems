#ifndef CSV_FIELD_ESCAPE_D70_INTERFACE_H
#define CSV_FIELD_ESCAPE_D70_INTERFACE_H

#include "types.h"
#include "errors.h"

csv_field_escape_d70_err_t csv_field_escape_d70_encode(const char* in, size_t n, char* out, size_t cap, size_t* out_len);

csv_field_escape_d70_err_t csv_field_escape_d70_validate_len(size_t n);
uint64_t csv_field_escape_d70_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t csv_field_escape_d70_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
csv_field_escape_d70_err_t csv_field_escape_d70_verify_guard(bool cond);

#endif /* CSV_FIELD_ESCAPE_D70_INTERFACE_H */
