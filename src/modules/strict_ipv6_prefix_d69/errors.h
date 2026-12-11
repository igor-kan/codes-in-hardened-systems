#ifndef STRICT_IPV6_PREFIX_D69_ERRORS_H
#define STRICT_IPV6_PREFIX_D69_ERRORS_H

typedef enum strict_ipv6_prefix_d69_err {
    STRICT_IPV6_PREFIX_D69_OK = 0,
    STRICT_IPV6_PREFIX_D69_ERR_NULL = -1,
    STRICT_IPV6_PREFIX_D69_ERR_BOUNDS = -2,
    STRICT_IPV6_PREFIX_D69_ERR_INVALID = -3,
    STRICT_IPV6_PREFIX_D69_ERR_OVERFLOW = -4,
    STRICT_IPV6_PREFIX_D69_ERR_INVARIANT = -5
} strict_ipv6_prefix_d69_err_t;



static inline const char* strict_ipv6_prefix_d69_err_str(strict_ipv6_prefix_d69_err_t err) {
    switch (err) {
        case STRICT_IPV6_PREFIX_D69_OK: return "ok";
        case STRICT_IPV6_PREFIX_D69_ERR_NULL: return "null pointer supplied";
        case STRICT_IPV6_PREFIX_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case STRICT_IPV6_PREFIX_D69_ERR_INVALID: return "domain precondition violated";
        case STRICT_IPV6_PREFIX_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case STRICT_IPV6_PREFIX_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* STRICT_IPV6_PREFIX_D69_ERRORS_H */
