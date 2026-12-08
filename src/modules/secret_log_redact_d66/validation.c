#include "interface.h"

secret_log_redact_d66_err_t secret_log_redact_d66_validate_len(size_t n) {
    if (n == 0) {
        return SECRET_LOG_REDACT_D66_ERR_INVALID;
    }
    return SECRET_LOG_REDACT_D66_OK;
}
