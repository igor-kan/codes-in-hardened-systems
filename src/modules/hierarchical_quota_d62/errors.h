#ifndef HIERARCHICAL_QUOTA_D62_ERRORS_H
#define HIERARCHICAL_QUOTA_D62_ERRORS_H

typedef enum hierarchical_quota_d62_err {
    HIERARCHICAL_QUOTA_D62_OK = 0,
    HIERARCHICAL_QUOTA_D62_ERR_NULL = -1,
    HIERARCHICAL_QUOTA_D62_ERR_BOUNDS = -2,
    HIERARCHICAL_QUOTA_D62_ERR_INVALID = -3,
    HIERARCHICAL_QUOTA_D62_ERR_OVERFLOW = -4,
    HIERARCHICAL_QUOTA_D62_ERR_INVARIANT = -5
} hierarchical_quota_d62_err_t;



static inline const char* hierarchical_quota_d62_err_str(hierarchical_quota_d62_err_t err) {
    switch (err) {
        case HIERARCHICAL_QUOTA_D62_OK: return "ok";
        case HIERARCHICAL_QUOTA_D62_ERR_NULL: return "null pointer supplied";
        case HIERARCHICAL_QUOTA_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HIERARCHICAL_QUOTA_D62_ERR_INVALID: return "domain precondition violated";
        case HIERARCHICAL_QUOTA_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HIERARCHICAL_QUOTA_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HIERARCHICAL_QUOTA_D62_ERRORS_H */
