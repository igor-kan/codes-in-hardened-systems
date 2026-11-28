#ifndef HTTP_HEADER_GUARD_D61_INTERFACE_H
#define HTTP_HEADER_GUARD_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

bool http_name_token_valid_d61(const char* s, size_t n);
bool http_value_safe_d61(const char* s, size_t n);
bool http_value_trim_d61(const char* s, size_t n, char* out, size_t cap, size_t* out_len);

http_header_guard_d61_err_t http_header_guard_d61_validate_len(size_t n);
uint64_t http_header_guard_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t http_header_guard_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
http_header_guard_d61_err_t http_header_guard_d61_verify_guard(bool cond);

#endif /* HTTP_HEADER_GUARD_D61_INTERFACE_H */
