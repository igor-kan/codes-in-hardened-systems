#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(deficit_round_robin_d63_validate_len(1) == DEFICIT_ROUND_ROBIN_D63_OK);
    drr_scheduler_d63_t s;
    assert(drr_init_d63(&s, 3U, 100U));
    assert(!drr_init_d63(&s, 0U, 100U));
    assert(!drr_init_d63(&s, 9U, 100U));
    assert(!drr_init_d63(&s, 2U, 0U));
    assert(!drr_init_d63(NULL, 2U, 10U));
    assert(drr_init_d63(&s, 3U, 100U));
    assert(!drr_enqueue_d63(&s, 3U, 10U));
    assert(!drr_enqueue_d63(&s, 0U, 0U));
    assert(!drr_enqueue_d63(&s, 0U, DRR_MAX_PACKET_D63 + 1U));
    assert(drr_enqueue_d63(&s, 0U, 100U));
    assert(drr_enqueue_d63(&s, 1U, 100U));
    assert(drr_enqueue_d63(&s, 2U, 100U));
    uint32_t q = 0U;
    uint32_t size = 0U;
    assert(drr_dequeue_d63(&s, &q, &size) && q == 0U && size == 100U);
    assert(drr_dequeue_d63(&s, &q, &size) && q == 1U && size == 100U);
    assert(drr_dequeue_d63(&s, &q, &size) && q == 2U && size == 100U);
    assert(!drr_dequeue_d63(&s, &q, &size));
    drr_scheduler_d63_t t;
    assert(drr_init_d63(&t, 1U, 30U));
    assert(drr_enqueue_d63(&t, 0U, 100U));
    assert(drr_dequeue_d63(&t, &q, &size) && q == 0U && size == 100U);
    assert(drr_total_enqueued_d63(&t) == 100ULL);
    assert(drr_pending_d63(&t) == 0U);
    drr_scheduler_d63_t full;
    assert(drr_init_d63(&full, 1U, 1U));
    for (uint32_t i = 0U; i < DRR_QUEUE_CAP_D63; ++i) assert(drr_enqueue_d63(&full, 0U, 1U));
    assert(!drr_enqueue_d63(&full, 0U, 1U));
    assert(!drr_dequeue_d63(NULL, &q, &size));
    assert(deficit_round_robin_d63_verify_guard(true) == DEFICIT_ROUND_ROBIN_D63_OK);
    return 0;
}
