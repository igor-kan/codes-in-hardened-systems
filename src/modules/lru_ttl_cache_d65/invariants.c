#include "interface.h"

lru_ttl_cache_d65_err_t lru_ttl_cache_d65_verify_guard(bool cond) {
    if (!cond) {
        return LRU_TTL_CACHE_D65_ERR_INVARIANT;
    }
    return LRU_TTL_CACHE_D65_OK;
}
