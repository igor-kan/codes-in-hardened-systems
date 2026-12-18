#ifndef INET_CHECKSUM_RFC1071_D71_ERRORS_H
#define INET_CHECKSUM_RFC1071_D71_ERRORS_H

typedef enum inet_checksum_rfc1071_d71_err {
    INET_CHECKSUM_RFC1071_D71_OK = 0,
    INET_CHECKSUM_RFC1071_D71_ERR_NULL = -1,
    INET_CHECKSUM_RFC1071_D71_ERR_BOUNDS = -2,
    INET_CHECKSUM_RFC1071_D71_ERR_INVALID = -3,
    INET_CHECKSUM_RFC1071_D71_ERR_OVERFLOW = -4,
    INET_CHECKSUM_RFC1071_D71_ERR_INVARIANT = -5
} inet_checksum_rfc1071_d71_err_t;



static inline const char* inet_checksum_rfc1071_d71_err_str(inet_checksum_rfc1071_d71_err_t err) {
    switch (err) {
        case INET_CHECKSUM_RFC1071_D71_OK: return "ok";
        case INET_CHECKSUM_RFC1071_D71_ERR_NULL: return "null pointer supplied";
        case INET_CHECKSUM_RFC1071_D71_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case INET_CHECKSUM_RFC1071_D71_ERR_INVALID: return "domain precondition violated";
        case INET_CHECKSUM_RFC1071_D71_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case INET_CHECKSUM_RFC1071_D71_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* INET_CHECKSUM_RFC1071_D71_ERRORS_H */
