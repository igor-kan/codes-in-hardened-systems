#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} deterministic_fault_inject_d66_task_t;

static void* deterministic_fault_inject_d66_worker(void* raw) {
    deterministic_fault_inject_d66_task_t* t = (deterministic_fault_inject_d66_task_t*)raw;
    t->out = deterministic_fault_inject_d66_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t deterministic_fault_inject_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    deterministic_fault_inject_d66_task_t ta = {a, na, 0};
    deterministic_fault_inject_d66_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, deterministic_fault_inject_d66_worker, &ta);
    pthread_create(&th2, NULL, deterministic_fault_inject_d66_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
