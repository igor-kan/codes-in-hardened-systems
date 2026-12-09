#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(ring_overflow_counter_d68_validate_len(1) == RING_OVERFLOW_COUNTER_D68_OK);
    ring_d68_t r;
    roc_init_d68(&r);
    assert(roc_pop_d68(&r, NULL) == false);
    uint32_t v0 = 0U;
    assert(!roc_pop_d68(&r, &v0));
    for (uint32_t i = 0U; i < 3U; ++i) assert(roc_push_d68(&r, 100U + i));
    assert(roc_count_d68(&r) == 3U);
    for (uint32_t i = 0U; i < 3U; ++i) {
        uint32_t v = 0U;
        assert(roc_pop_d68(&r, &v) && v == 100U + i);
    }
    for (uint32_t i = 0U; i < RING_OVERFLOW_COUNTER_D68_CAP; ++i) assert(roc_push_d68(&r, i));
    assert(roc_push_d68(&r, 9999U) == false);
    assert(roc_overflow_d68(&r) == 1ULL);
    assert(roc_count_d68(&r) == RING_OVERFLOW_COUNTER_D68_CAP);
    assert(roc_pushed_d68(&r) == 3ULL + RING_OVERFLOW_COUNTER_D68_CAP);
    assert(ring_overflow_counter_d68_verify_guard(true) == RING_OVERFLOW_COUNTER_D68_OK);
    return 0;
}
