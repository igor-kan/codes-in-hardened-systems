#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(circuit_breaker_d64_validate_len(1) == CIRCUIT_BREAKER_D64_OK);
    cb_d64_t b;
    cb_init_d64(&b, 3U, 2U, 5U);
    assert(cb_state_d64(&b) == CB_CLOSED_D64);
    assert(cb_allow_d64(&b, 0U));
    cb_on_result_d64(&b, false, 1U);
    cb_on_result_d64(&b, false, 2U);
    assert(cb_state_d64(&b) == CB_CLOSED_D64);
    cb_on_result_d64(&b, false, 3U);
    assert(cb_state_d64(&b) == CB_OPEN_D64);
    assert(!cb_allow_d64(&b, 4U));
    assert(cb_allow_d64(&b, 8U));
    assert(cb_state_d64(&b) == CB_HALF_D64);
    cb_on_result_d64(&b, true, 9U);
    assert(cb_state_d64(&b) == CB_HALF_D64);
    cb_on_result_d64(&b, true, 10U);
    assert(cb_state_d64(&b) == CB_CLOSED_D64);
    assert(cb_failures_d64(&b) == 0U);
    assert(circuit_breaker_d64_verify_guard(true) == CIRCUIT_BREAKER_D64_OK);
    return 0;
}
