#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(seq_tracker_d67_validate_len(1) == SEQ_TRACKER_D67_OK);
    seq_tracker_d67_t t;
    sg_init_d67(&t, 10ULL);
    assert(sg_observe_d67(&t, 10ULL));
    assert(sg_delivered_d67(&t) == 1ULL);
    assert(sg_base_d67(&t) == 11ULL);
    assert(!sg_observe_d67(&t, 10ULL));
    assert(sg_dropped_d67(&t) == 1ULL);
    assert(!sg_observe_d67(&t, 12ULL));
    assert(sg_delivered_d67(&t) == 1ULL);
    assert(sg_observe_d67(&t, 11ULL));
    assert(sg_delivered_d67(&t) == 3ULL);
    assert(sg_base_d67(&t) == 13ULL);
    assert(!sg_observe_d67(&t, 200ULL));
    assert(sg_delivered_d67(&t) == 3ULL);
    assert(sg_base_d67(&t) == 137ULL);
    assert(seq_tracker_d67_verify_guard(true) == SEQ_TRACKER_D67_OK);
    return 0;
}
