#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(deficit_round_robin_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    drr_scheduler_d63_t s;
    assert(drr_init_d63(&s, 3U, 100U));
    uint32_t q = 0U;
    uint32_t size = 0U;
    for (uint32_t r = 0U; r < 4U; ++r) {
        assert(drr_enqueue_d63(&s, 0U, 100U));
        assert(drr_enqueue_d63(&s, 2U, 100U));
    }
    for (uint32_t r = 0U; r < 8U; ++r) assert(drr_enqueue_d63(&s, 1U, 50U));
    uint64_t sent[3] = {0ULL, 0ULL, 0ULL};
    while (drr_pending_d63(&s) > 0U) {
        assert(drr_dequeue_d63(&s, &q, &size));
        assert(q < 3U);
        sent[q] += (uint64_t)size;
    }
    assert(drr_pending_d63(&s) == 0U);
    assert(sent[0] == 400ULL && sent[1] == 400ULL && sent[2] == 400ULL);
    assert(drr_total_enqueued_d63(&s) == 1200ULL);
    drr_scheduler_d63_t fair;
    assert(drr_init_d63(&fair, 2U, 64U));
    for (uint32_t i = 0U; i < 10U; ++i) {
        assert(drr_enqueue_d63(&fair, 0U, 64U));
        assert(drr_enqueue_d63(&fair, 1U, 64U));
    }
    uint32_t count[2] = {0U, 0U};
    while (drr_pending_d63(&fair) > 0U) {
        assert(drr_dequeue_d63(&fair, &q, &size));
        count[q] += 1U;
    }
    assert(count[0] == 10U && count[1] == 10U);
    assert(drr_total_enqueued_d63(&fair) == 20ULL * 64ULL);
    return 0;
}
