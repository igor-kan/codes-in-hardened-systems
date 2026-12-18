#ifndef MAC_ADDRESS_STRICT_D71_ERRORS_H
#define MAC_ADDRESS_STRICT_D71_ERRORS_H

typedef enum mac_address_strict_d71_err {
    MAC_ADDRESS_STRICT_D71_OK = 0,
    MAC_ADDRESS_STRICT_D71_ERR_NULL = -1,
    MAC_ADDRESS_STRICT_D71_ERR_BOUNDS = -2,
    MAC_ADDRESS_STRICT_D71_ERR_INVALID = -3,
    MAC_ADDRESS_STRICT_D71_ERR_OVERFLOW = -4,
    MAC_ADDRESS_STRICT_D71_ERR_INVARIANT = -5
} mac_address_strict_d71_err_t;



static inline const char* mac_address_strict_d71_err_str(mac_address_strict_d71_err_t err) {
    switch (err) {
        case MAC_ADDRESS_STRICT_D71_OK: return "ok";
        case MAC_ADDRESS_STRICT_D71_ERR_NULL: return "null pointer supplied";
        case MAC_ADDRESS_STRICT_D71_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MAC_ADDRESS_STRICT_D71_ERR_INVALID: return "domain precondition violated";
        case MAC_ADDRESS_STRICT_D71_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MAC_ADDRESS_STRICT_D71_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MAC_ADDRESS_STRICT_D71_ERRORS_H */
