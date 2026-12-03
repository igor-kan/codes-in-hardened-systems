#ifndef CUCKOO_FILTER_D65_INTERFACE_H
#define CUCKOO_FILTER_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

void cuckoo_init_d65(cuckoo_d65_t* f);
bool cuckoo_add_d65(cuckoo_d65_t* f, uint64_t item);
bool cuckoo_contains_d65(const cuckoo_d65_t* f, uint64_t item);
bool cuckoo_remove_d65(cuckoo_d65_t* f, uint64_t item);
uint32_t cuckoo_size_d65(const cuckoo_d65_t* f);

cuckoo_filter_d65_err_t cuckoo_filter_d65_validate_len(size_t n);
uint64_t cuckoo_filter_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t cuckoo_filter_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
cuckoo_filter_d65_err_t cuckoo_filter_d65_verify_guard(bool cond);

#endif /* CUCKOO_FILTER_D65_INTERFACE_H */
