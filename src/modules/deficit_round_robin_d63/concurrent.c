#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} deficit_round_robin_d63_task_t;

static void* deficit_round_robin_d63_worker(void* raw) {
    deficit_round_robin_d63_task_t* t = (deficit_round_robin_d63_task_t*)raw;
    t->out = deficit_round_robin_d63_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t deficit_round_robin_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    deficit_round_robin_d63_task_t ta = {a, na, 0};
    deficit_round_robin_d63_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, deficit_round_robin_d63_worker, &ta);
    pthread_create(&th2, NULL, deficit_round_robin_d63_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
