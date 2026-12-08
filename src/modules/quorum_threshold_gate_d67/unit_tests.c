#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(quorum_threshold_gate_d67_validate_len(1) == QUORUM_THRESHOLD_GATE_D67_OK);
    quorum_d67_t q;
    qtg_init_d67(&q, 3U);
    assert(!qtg_reached_d67(&q));
    assert(qtg_vote_d67(&q, 1U));
    assert(qtg_vote_d67(&q, 1U));
    assert(qtg_count_d67(&q) == 1U);
    assert(qtg_vote_d67(&q, 2U));
    assert(qtg_vote_d67(&q, 3U));
    assert(qtg_count_d67(&q) == 3U);
    assert(qtg_reached_d67(&q));
    assert(!qtg_vote_d67(&q, 64U));
    assert(qtg_invalid_d67(&q) == 1U);
    assert(qtg_count_d67(&q) == 3U);
    quorum_d67_t z;
    qtg_init_d67(&z, 0U);
    assert(qtg_reached_d67(&z));
    assert(quorum_threshold_gate_d67_verify_guard(true) == QUORUM_THRESHOLD_GATE_D67_OK);
    return 0;
}
