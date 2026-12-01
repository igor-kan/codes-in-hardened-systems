#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"

void cb_init_d64(cb_d64_t* b, uint32_t fail_threshold, uint32_t success_threshold, uint32_t cooldown) {
    if (b == NULL) return;
    b->state = CB_CLOSED_D64;
    b->failures = 0U;
    b->successes = 0U;
    b->opened_at = 0U;
    b->fail_threshold = (fail_threshold == 0U) ? 1U : fail_threshold;
    b->success_threshold = (success_threshold == 0U) ? 1U : success_threshold;
    b->cooldown = cooldown;
}

bool cb_allow_d64(cb_d64_t* b, uint32_t now) {
    if (b == NULL) return false;
    if (b->state == CB_OPEN_D64) {
        if ((uint32_t)(now - b->opened_at) >= b->cooldown) {
            b->state = CB_HALF_D64;
            b->successes = 0U;
            return true;
        }
        return false;
    }
    return true;
}

void cb_on_result_d64(cb_d64_t* b, bool success, uint32_t now) {
    if (b == NULL) return;
    if (b->state == CB_CLOSED_D64) {
        if (success) {
            b->failures = 0U;
        } else {
            b->failures += 1U;
            if (b->failures >= b->fail_threshold) {
                b->state = CB_OPEN_D64;
                b->opened_at = now;
            }
        }
        return;
    }
    if (b->state == CB_HALF_D64) {
        if (success) {
            b->successes += 1U;
            if (b->successes >= b->success_threshold) {
                b->state = CB_CLOSED_D64;
                b->failures = 0U;
                b->successes = 0U;
            }
        } else {
            b->state = CB_OPEN_D64;
            b->opened_at = now;
        }
    }
}

cb_state_d64_t cb_state_d64(const cb_d64_t* b) {
    return (b == NULL) ? CB_OPEN_D64 : b->state;
}

uint32_t cb_failures_d64(const cb_d64_t* b) {
    return (b == NULL) ? 0U : b->failures;
}
