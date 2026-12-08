#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(secret_log_redact_d66_validate_len(1) == SECRET_LOG_REDACT_D66_OK);
    const char* msg = "key=0123456789abcdef ok";
    char out[64];
    size_t on = 0U;
    uint32_t rd = 0U;
    assert(slr_redact_d66(msg, strlen(msg), 8U, out, sizeof(out), &on, &rd) == SECRET_LOG_REDACT_D66_OK);
    assert(rd == 1U);
    assert(on == 17U);
    assert(memcmp(out, "key=[REDACTED] ok", 17U) == 0);
    const char* shortmsg = "ab12";
    assert(slr_redact_d66(shortmsg, 4U, 8U, out, sizeof(out), &on, &rd) == SECRET_LOG_REDACT_D66_OK);
    assert(rd == 0U && on == 4U && memcmp(out, "ab12", 4U) == 0);
    assert(slr_redact_d66(shortmsg, 4U, 0U, out, sizeof(out), &on, &rd) == SECRET_LOG_REDACT_D66_ERR_INVALID);
    assert(secret_log_redact_d66_verify_guard(true) == SECRET_LOG_REDACT_D66_OK);
    return 0;
}
