#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(hazard_pointer_d64_validate_len(1) == HAZARD_POINTER_D64_OK);
    hp_d64_t hp;
    hp_init_d64(&hp);
    int32_t s0 = hp_acquire_slot_d64(&hp);
    assert(s0 == 0);
    int a = 0;
    int b = 0;
    assert(hp_retire_d64(&hp, &a));
    hp_protect_d64(&hp, s0, &a);
    assert(!hp_retire_d64(&hp, &a));
    void* out[2];
    assert(hp_reclaim_d64(&hp, out, 2U) == 0U);
    hp_clear_d64(&hp, s0);
    assert(hp_reclaim_d64(&hp, out, 2U) == 1U);
    assert(out[0] == &a);
    hp_release_slot_d64(&hp, s0);
    assert(hp_acquire_slot_d64(&hp) == 0);
    hp_release_slot_d64(&hp, 0);
    assert(hp_retire_d64(&hp, &b));
    int32_t slots[8];
    for (unsigned i = 0U; i < 8U; ++i) {
        slots[i] = hp_acquire_slot_d64(&hp);
        assert(slots[i] >= 0);
    }
    assert(hp_acquire_slot_d64(&hp) < 0);
    for (unsigned i = 0U; i < 8U; ++i) hp_release_slot_d64(&hp, slots[i]);
    hp_destroy_d64(&hp);
    assert(hazard_pointer_d64_verify_guard(true) == HAZARD_POINTER_D64_OK);
    return 0;
}
