#ifndef SECRET_LOG_REDACT_D66_ERRORS_H
#define SECRET_LOG_REDACT_D66_ERRORS_H

typedef enum secret_log_redact_d66_err {
    SECRET_LOG_REDACT_D66_OK = 0,
    SECRET_LOG_REDACT_D66_ERR_NULL = -1,
    SECRET_LOG_REDACT_D66_ERR_BOUNDS = -2,
    SECRET_LOG_REDACT_D66_ERR_INVALID = -3,
    SECRET_LOG_REDACT_D66_ERR_OVERFLOW = -4,
    SECRET_LOG_REDACT_D66_ERR_INVARIANT = -5
} secret_log_redact_d66_err_t;



static inline const char* secret_log_redact_d66_err_str(secret_log_redact_d66_err_t err) {
    switch (err) {
        case SECRET_LOG_REDACT_D66_OK: return "ok";
        case SECRET_LOG_REDACT_D66_ERR_NULL: return "null pointer supplied";
        case SECRET_LOG_REDACT_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SECRET_LOG_REDACT_D66_ERR_INVALID: return "domain precondition violated";
        case SECRET_LOG_REDACT_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SECRET_LOG_REDACT_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SECRET_LOG_REDACT_D66_ERRORS_H */
