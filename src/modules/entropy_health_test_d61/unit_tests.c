#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(entropy_health_test_d61_validate_len(1) == ENTROPY_HEALTH_TEST_D61_OK);
    entropy_health_d61_t h;
    entropy_health_init_d61(&h);
    for (uint32_t i = 0; i < 8U; ++i) entropy_health_update_d61(&h, 0U);
    assert(h.total == 8ULL && h.ones == 0ULL && h.runs == 1ULL);
    assert(!entropy_monobit_ok_d61(&h, 0ULL));
    assert(entropy_monobit_ok_d61(&h, 8ULL));
    assert(entropy_runs_ok_d61(&h, 1ULL, 1ULL));
    assert(h.poker[0] == 2ULL);
    assert(entropy_poker_chi_d61(&h) == 30U);
    entropy_health_init_d61(&h);
    for (uint32_t i = 0; i < 8U; ++i) entropy_health_update_d61(&h, (uint8_t)(i & 1U));
    assert(h.total == 8ULL && h.ones == 4ULL && h.runs == 8ULL);
    assert(entropy_monobit_ok_d61(&h, 0ULL));
    assert(entropy_runs_ok_d61(&h, 8ULL, 8ULL));
    const uint8_t two_bytes[2] = {0x00U, 0xffU};
    entropy_health_init_d61(&h);
    entropy_health_update_bytes_d61(&h, two_bytes, 2U);
    assert(h.total == 16ULL && h.ones == 8ULL && h.runs == 2ULL);
    assert(entropy_health_test_d61_verify_guard(true) == ENTROPY_HEALTH_TEST_D61_OK);
    return 0;
}
