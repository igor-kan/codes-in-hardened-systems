#ifndef BOUNDED_INI_KV_D69_ERRORS_H
#define BOUNDED_INI_KV_D69_ERRORS_H

typedef enum bounded_ini_kv_d69_err {
    BOUNDED_INI_KV_D69_OK = 0,
    BOUNDED_INI_KV_D69_ERR_NULL = -1,
    BOUNDED_INI_KV_D69_ERR_BOUNDS = -2,
    BOUNDED_INI_KV_D69_ERR_INVALID = -3,
    BOUNDED_INI_KV_D69_ERR_OVERFLOW = -4,
    BOUNDED_INI_KV_D69_ERR_INVARIANT = -5
} bounded_ini_kv_d69_err_t;



static inline const char* bounded_ini_kv_d69_err_str(bounded_ini_kv_d69_err_t err) {
    switch (err) {
        case BOUNDED_INI_KV_D69_OK: return "ok";
        case BOUNDED_INI_KV_D69_ERR_NULL: return "null pointer supplied";
        case BOUNDED_INI_KV_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BOUNDED_INI_KV_D69_ERR_INVALID: return "domain precondition violated";
        case BOUNDED_INI_KV_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BOUNDED_INI_KV_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BOUNDED_INI_KV_D69_ERRORS_H */
