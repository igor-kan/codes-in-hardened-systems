#include "interface.h"

circuit_breaker_d64_err_t circuit_breaker_d64_validate_len(size_t n) {
    if (n == 0) {
        return CIRCUIT_BREAKER_D64_ERR_INVALID;
    }
    return CIRCUIT_BREAKER_D64_OK;
}
