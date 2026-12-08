#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static bool slr_is_hex_d66(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

secret_log_redact_d66_err_t slr_redact_d66(const char* in, size_t n, size_t threshold, char* out, size_t cap, size_t* out_len, uint32_t* redactions) {
    if (out_len == NULL) return SECRET_LOG_REDACT_D66_ERR_NULL;
    *out_len = 0U;
    if (redactions != NULL) *redactions = 0U;
    if (in == NULL && n > 0U) return SECRET_LOG_REDACT_D66_ERR_NULL;
    if (out == NULL && cap > 0U) return SECRET_LOG_REDACT_D66_ERR_NULL;
    if (threshold == 0U) return SECRET_LOG_REDACT_D66_ERR_INVALID;
    size_t i = 0U;
    size_t o = 0U;
    while (i < n) {
        if (slr_is_hex_d66(in[i])) {
            size_t run = 0U;
            while (i + run < n && slr_is_hex_d66(in[i + run])) {
                run += 1U;
            }
            if (run >= threshold) {
                if (o + SLR_MARKER_LEN_D66 > cap) return SECRET_LOG_REDACT_D66_ERR_BOUNDS;
                memcpy(out + o, SLR_MARKER_D66, SLR_MARKER_LEN_D66);
                o += SLR_MARKER_LEN_D66;
                if (redactions != NULL) *redactions += 1U;
            } else {
                if (o + run > cap) return SECRET_LOG_REDACT_D66_ERR_BOUNDS;
                memcpy(out + o, in + i, run);
                o += run;
            }
            i += run;
        } else {
            if (o >= cap) return SECRET_LOG_REDACT_D66_ERR_BOUNDS;
            out[o] = in[i];
            o += 1U;
            i += 1U;
        }
    }
    *out_len = o;
    return SECRET_LOG_REDACT_D66_OK;
}
