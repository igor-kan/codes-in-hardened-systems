#ifndef LRU_TTL_CACHE_D65_ERRORS_H
#define LRU_TTL_CACHE_D65_ERRORS_H

typedef enum lru_ttl_cache_d65_err {
    LRU_TTL_CACHE_D65_OK = 0,
    LRU_TTL_CACHE_D65_ERR_NULL = -1,
    LRU_TTL_CACHE_D65_ERR_BOUNDS = -2,
    LRU_TTL_CACHE_D65_ERR_INVALID = -3,
    LRU_TTL_CACHE_D65_ERR_OVERFLOW = -4,
    LRU_TTL_CACHE_D65_ERR_INVARIANT = -5
} lru_ttl_cache_d65_err_t;



static inline const char* lru_ttl_cache_d65_err_str(lru_ttl_cache_d65_err_t err) {
    switch (err) {
        case LRU_TTL_CACHE_D65_OK: return "ok";
        case LRU_TTL_CACHE_D65_ERR_NULL: return "null pointer supplied";
        case LRU_TTL_CACHE_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LRU_TTL_CACHE_D65_ERR_INVALID: return "domain precondition violated";
        case LRU_TTL_CACHE_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LRU_TTL_CACHE_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LRU_TTL_CACHE_D65_ERRORS_H */
