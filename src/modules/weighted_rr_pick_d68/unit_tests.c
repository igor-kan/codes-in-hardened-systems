#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(weighted_rr_pick_d68_validate_len(1) == WEIGHTED_RR_PICK_D68_OK);
    int32_t w[3] = {5, 1, 1};
    uint32_t ids[3] = {10U, 20U, 30U};
    wrr_d68_t r;
    assert(wrr_init_d68(&r, w, ids, 3U) == WEIGHTED_RR_PICK_D68_OK);
    uint32_t counts[3] = {0U, 0U, 0U};
    for (uint32_t i = 0U; i < 7U; ++i) {
        uint32_t id = 0U;
        assert(wrr_pick_d68(&r, &id) == WEIGHTED_RR_PICK_D68_OK);
        if (id == 10U) counts[0] += 1U;
        else if (id == 20U) counts[1] += 1U;
        else if (id == 30U) counts[2] += 1U;
        else assert(0);
    }
    assert(counts[0] == 5U && counts[1] == 1U && counts[2] == 1U);
    int32_t zero[2] = {0, 0};
    uint32_t bid[2] = {1U, 2U};
    wrr_d68_t rb;
    assert(wrr_init_d68(&rb, zero, bid, 2U) == WEIGHTED_RR_PICK_D68_ERR_INVALID);
    int32_t neg[2] = {2, -1};
    assert(wrr_init_d68(&rb, neg, bid, 2U) == WEIGHTED_RR_PICK_D68_ERR_INVALID);
    assert(weighted_rr_pick_d68_verify_guard(true) == WEIGHTED_RR_PICK_D68_OK);
    return 0;
}
