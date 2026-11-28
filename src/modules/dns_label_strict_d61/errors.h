#ifndef DNS_LABEL_STRICT_D61_ERRORS_H
#define DNS_LABEL_STRICT_D61_ERRORS_H

typedef enum dns_label_strict_d61_err {
    DNS_LABEL_STRICT_D61_OK = 0,
    DNS_LABEL_STRICT_D61_ERR_NULL = -1,
    DNS_LABEL_STRICT_D61_ERR_BOUNDS = -2,
    DNS_LABEL_STRICT_D61_ERR_INVALID = -3,
    DNS_LABEL_STRICT_D61_ERR_OVERFLOW = -4,
    DNS_LABEL_STRICT_D61_ERR_INVARIANT = -5
} dns_label_strict_d61_err_t;



static inline const char* dns_label_strict_d61_err_str(dns_label_strict_d61_err_t err) {
    switch (err) {
        case DNS_LABEL_STRICT_D61_OK: return "ok";
        case DNS_LABEL_STRICT_D61_ERR_NULL: return "null pointer supplied";
        case DNS_LABEL_STRICT_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DNS_LABEL_STRICT_D61_ERR_INVALID: return "domain precondition violated";
        case DNS_LABEL_STRICT_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DNS_LABEL_STRICT_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DNS_LABEL_STRICT_D61_ERRORS_H */
