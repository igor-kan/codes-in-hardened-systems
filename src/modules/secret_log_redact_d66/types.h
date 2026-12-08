#ifndef SECRET_LOG_REDACT_D66_TYPES_H
#define SECRET_LOG_REDACT_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define SLR_MARKER_D66 "[REDACTED]"
#define SLR_MARKER_LEN_D66 10U
#define SLR_MIN_SECRET_D66 8U

typedef struct {
    uint32_t version;
    uint32_t flags;
} secret_log_redact_d66_meta_t;

#endif /* SECRET_LOG_REDACT_D66_TYPES_H */
