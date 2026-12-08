#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} seq_tracker_d67_task_t;

static void* seq_tracker_d67_worker(void* raw) {
    seq_tracker_d67_task_t* t = (seq_tracker_d67_task_t*)raw;
    t->out = seq_tracker_d67_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t seq_tracker_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    seq_tracker_d67_task_t ta = {a, na, 0};
    seq_tracker_d67_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, seq_tracker_d67_worker, &ta);
    pthread_create(&th2, NULL, seq_tracker_d67_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
