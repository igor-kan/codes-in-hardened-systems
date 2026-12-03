#ifndef LRU_TTL_CACHE_D65_INTERFACE_H
#define LRU_TTL_CACHE_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

void lru_init_d65(lru_cache_d65_t* c);
bool lru_put_d65(lru_cache_d65_t* c, uint64_t key, int64_t value, uint32_t ttl, uint32_t now);
bool lru_get_d65(lru_cache_d65_t* c, uint64_t key, uint32_t now, int64_t* out);
bool lru_remove_d65(lru_cache_d65_t* c, uint64_t key);
uint32_t lru_size_d65(const lru_cache_d65_t* c);
uint32_t lru_hits_d65(const lru_cache_d65_t* c);
uint32_t lru_misses_d65(const lru_cache_d65_t* c);

lru_ttl_cache_d65_err_t lru_ttl_cache_d65_validate_len(size_t n);
uint64_t lru_ttl_cache_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t lru_ttl_cache_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
lru_ttl_cache_d65_err_t lru_ttl_cache_d65_verify_guard(bool cond);

#endif /* LRU_TTL_CACHE_D65_INTERFACE_H */
