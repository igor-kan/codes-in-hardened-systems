#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <math.h>
#include <string.h>

bool drr_init_d63(drr_scheduler_d63_t* s, uint32_t queues, uint32_t quantum) {
    if (s == NULL) return false;
    if (queues == 0U || queues > DRR_MAX_QUEUES_D63) return false;
    if (quantum == 0U) return false;
    memset(s, 0, sizeof *s);
    s->n = queues;
    s->quantum = quantum;
    s->cursor = 0U;
    s->pending = 0U;
    s->total_enqueued = 0ULL;
    return true;
}

bool drr_enqueue_d63(drr_scheduler_d63_t* s, uint32_t queue, uint32_t size) {
    if (s == NULL || queue >= s->n) return false;
    if (size == 0U || size > DRR_MAX_PACKET_D63) return false;
    if (s->count[queue] >= DRR_QUEUE_CAP_D63) return false;
    s->packets[queue][s->tail[queue]] = size;
    s->tail[queue] = (s->tail[queue] + 1U) % DRR_QUEUE_CAP_D63;
    s->count[queue] += 1U;
    s->pending += 1U;
    s->total_enqueued += (uint64_t)size;
    return true;
}

bool drr_dequeue_d63(drr_scheduler_d63_t* s, uint32_t* queue_out, uint32_t* size_out) {
    if (s == NULL || queue_out == NULL || size_out == NULL) return false;
    if (s->pending == 0U) return false;
    for (uint64_t guard = 0ULL; guard < 20000000ULL; ++guard) {
        uint32_t q = s->cursor;
        s->cursor = (s->cursor + 1U) % s->n;
        if (s->count[q] == 0U) continue;
        s->deficit[q] += (uint64_t)s->quantum;
        uint32_t size = s->packets[q][s->head[q]];
        if (s->deficit[q] >= (uint64_t)size) {
            s->deficit[q] -= (uint64_t)size;
            s->head[q] = (s->head[q] + 1U) % DRR_QUEUE_CAP_D63;
            s->count[q] -= 1U;
            s->pending -= 1U;
            if (s->count[q] == 0U) s->deficit[q] = 0ULL;
            *queue_out = q;
            *size_out = size;
            return true;
        }
    }
    return false;
}

uint32_t drr_pending_d63(const drr_scheduler_d63_t* s) {
    if (s == NULL) return 0U;
    return s->pending;
}

uint64_t drr_total_enqueued_d63(const drr_scheduler_d63_t* s) {
    if (s == NULL) return 0ULL;
    return s->total_enqueued;
}
