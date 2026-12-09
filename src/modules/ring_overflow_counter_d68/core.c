#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

void roc_init_d68(ring_d68_t* r) {
    if (r == NULL) return;
    memset(r->buf, 0, sizeof(r->buf));
    r->head = 0U;
    r->tail = 0U;
    r->count = 0U;
    r->overflow = 0ULL;
    r->pushed = 0ULL;
}

bool roc_push_d68(ring_d68_t* r, uint32_t v) {
    if (r == NULL) return false;
    if (r->count >= RING_OVERFLOW_COUNTER_D68_CAP) {
        r->overflow += 1ULL;
        return false;
    }
    r->buf[r->tail] = v;
    r->tail = (r->tail + 1U) % RING_OVERFLOW_COUNTER_D68_CAP;
    r->count += 1U;
    r->pushed += 1ULL;
    return true;
}

bool roc_pop_d68(ring_d68_t* r, uint32_t* v) {
    if (r == NULL || v == NULL) return false;
    if (r->count == 0U) return false;
    *v = r->buf[r->head];
    r->head = (r->head + 1U) % RING_OVERFLOW_COUNTER_D68_CAP;
    r->count -= 1U;
    return true;
}

uint32_t roc_count_d68(const ring_d68_t* r) {
    return (r == NULL) ? 0U : r->count;
}

uint64_t roc_overflow_d68(const ring_d68_t* r) {
    return (r == NULL) ? 0ULL : r->overflow;
}

uint64_t roc_pushed_d68(const ring_d68_t* r) {
    return (r == NULL) ? 0ULL : r->pushed;
}
