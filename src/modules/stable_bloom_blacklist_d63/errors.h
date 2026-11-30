#ifndef STABLE_BLOOM_BLACKLIST_D63_ERRORS_H
#define STABLE_BLOOM_BLACKLIST_D63_ERRORS_H

typedef enum stable_bloom_blacklist_d63_err {
    STABLE_BLOOM_BLACKLIST_D63_OK = 0,
    STABLE_BLOOM_BLACKLIST_D63_ERR_NULL = -1,
    STABLE_BLOOM_BLACKLIST_D63_ERR_BOUNDS = -2,
    STABLE_BLOOM_BLACKLIST_D63_ERR_INVALID = -3,
    STABLE_BLOOM_BLACKLIST_D63_ERR_OVERFLOW = -4,
    STABLE_BLOOM_BLACKLIST_D63_ERR_INVARIANT = -5
} stable_bloom_blacklist_d63_err_t;



static inline const char* stable_bloom_blacklist_d63_err_str(stable_bloom_blacklist_d63_err_t err) {
    switch (err) {
        case STABLE_BLOOM_BLACKLIST_D63_OK: return "ok";
        case STABLE_BLOOM_BLACKLIST_D63_ERR_NULL: return "null pointer supplied";
        case STABLE_BLOOM_BLACKLIST_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case STABLE_BLOOM_BLACKLIST_D63_ERR_INVALID: return "domain precondition violated";
        case STABLE_BLOOM_BLACKLIST_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case STABLE_BLOOM_BLACKLIST_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* STABLE_BLOOM_BLACKLIST_D63_ERRORS_H */
