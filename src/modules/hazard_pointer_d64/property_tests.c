#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(hazard_pointer_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        hp_d64_t hp;
        hp_init_d64(&hp);
        int32_t s = hp_acquire_slot_d64(&hp);
        assert(s >= 0);
        int objs[2];
        hp_protect_d64(&hp, s, &objs[0]);
        assert(!hp_retire_d64(&hp, &objs[0]));
        assert(hp_retire_d64(&hp, &objs[1]));
        void* out[4];
        assert(hp_reclaim_d64(&hp, out, 4U) == 0U);
        hp_clear_d64(&hp, s);
        assert(hp_reclaim_d64(&hp, out, 4U) == 1U);
        assert(out[0] == &objs[0]);
        hp_release_slot_d64(&hp, s);
        hp_destroy_d64(&hp);
    }
    return 0;
}
