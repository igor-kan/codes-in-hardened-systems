#ifndef STABLE_BLOOM_BLACKLIST_D63_INTERFACE_H
#define STABLE_BLOOM_BLACKLIST_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

bool stable_bloom_init_d63(stable_bloom_d63_t* f, uint32_t ncells, uint32_t k, uint8_t max_count, uint32_t decrements, uint64_t seed);
bool stable_bloom_add_d63(stable_bloom_d63_t* f, const uint8_t* key, size_t len);
bool stable_bloom_query_d63(const stable_bloom_d63_t* f, const uint8_t* key, size_t len);
uint32_t stable_bloom_count_d63(const stable_bloom_d63_t* f);

stable_bloom_blacklist_d63_err_t stable_bloom_blacklist_d63_validate_len(size_t n);
uint64_t stable_bloom_blacklist_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t stable_bloom_blacklist_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
stable_bloom_blacklist_d63_err_t stable_bloom_blacklist_d63_verify_guard(bool cond);

#endif /* STABLE_BLOOM_BLACKLIST_D63_INTERFACE_H */
