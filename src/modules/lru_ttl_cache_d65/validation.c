#include "interface.h"

lru_ttl_cache_d65_err_t lru_ttl_cache_d65_validate_len(size_t n) {
    if (n == 0) {
        return LRU_TTL_CACHE_D65_ERR_INVALID;
    }
    return LRU_TTL_CACHE_D65_OK;
}
