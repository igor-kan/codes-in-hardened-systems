#ifndef DNS_LABEL_STRICT_D61_INTERFACE_H
#define DNS_LABEL_STRICT_D61_INTERFACE_H

#include "types.h"
#include "errors.h"

bool dns_label_valid_d61(const char* s, size_t n);
bool dns_name_valid_d61(const char* s, size_t n);
bool dns_name_normalize_d61(const char* s, size_t n, char* out, size_t cap, size_t* out_len);

dns_label_strict_d61_err_t dns_label_strict_d61_validate_len(size_t n);
uint64_t dns_label_strict_d61_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t dns_label_strict_d61_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
dns_label_strict_d61_err_t dns_label_strict_d61_verify_guard(bool cond);

#endif /* DNS_LABEL_STRICT_D61_INTERFACE_H */
