#ifndef JSON_ESCAPE_BOUNDED_D61_INTERFACE_H
#define JSON_ESCAPE_BOUNDED_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

bool json_escape_bounded_d61(const char* in, size_t n, char* out, size_t cap, size_t* out_len);

json_escape_bounded_d61_err_t json_escape_bounded_d61_validate_len(size_t n);
uint64_t json_escape_bounded_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t json_escape_bounded_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
json_escape_bounded_d61_err_t json_escape_bounded_d61_verify_guard(bool cond);

#endif /* JSON_ESCAPE_BOUNDED_D61_INTERFACE_H */
