#include "interface.h"

circuit_breaker_d64_err_t circuit_breaker_d64_verify_guard(bool cond) {
    if (!cond) {
        return CIRCUIT_BREAKER_D64_ERR_INVARIANT;
    }
    return CIRCUIT_BREAKER_D64_OK;
}
