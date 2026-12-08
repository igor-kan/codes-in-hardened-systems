#include "interface.h"

secret_log_redact_d66_err_t secret_log_redact_d66_verify_guard(bool cond) {
    if (!cond) {
        return SECRET_LOG_REDACT_D66_ERR_INVARIANT;
    }
    return SECRET_LOG_REDACT_D66_OK;
}
