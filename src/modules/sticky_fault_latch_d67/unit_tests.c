#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(sticky_fault_latch_d67_validate_len(1) == STICKY_FAULT_LATCH_D67_OK);
    fault_latch_d67_t l;
    sfl_init_d67(&l);
    assert(!sfl_trip_d67(&l, 64U));
    assert(sfl_trips_d67(&l) == 0ULL);
    assert(sfl_trip_d67(&l, 3U));
    assert(sfl_trip_d67(&l, 3U));
    assert(sfl_trips_d67(&l) == 1ULL);
    assert(sfl_is_set_d67(&l, 3U));
    assert(!sfl_is_set_d67(&l, 4U));
    assert(sfl_count_d67(&l) == 1U);
    assert(sfl_trip_d67(&l, 63U));
    assert(sfl_count_d67(&l) == 2U);
    sfl_reset_d67(&l);
    assert(sfl_count_d67(&l) == 0U);
    assert(!sfl_is_set_d67(&l, 3U));
    assert(sfl_trip_d67(&l, 63U));
    assert(sfl_trips_d67(&l) == 3ULL);
    assert(sticky_fault_latch_d67_verify_guard(true) == STICKY_FAULT_LATCH_D67_OK);
    return 0;
}
