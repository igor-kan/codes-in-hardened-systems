#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} quorum_threshold_gate_d67_task_t;

static void* quorum_threshold_gate_d67_worker(void* raw) {
    quorum_threshold_gate_d67_task_t* t = (quorum_threshold_gate_d67_task_t*)raw;
    t->out = quorum_threshold_gate_d67_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t quorum_threshold_gate_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    quorum_threshold_gate_d67_task_t ta = {a, na, 0};
    quorum_threshold_gate_d67_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, quorum_threshold_gate_d67_worker, &ta);
    pthread_create(&th2, NULL, quorum_threshold_gate_d67_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
