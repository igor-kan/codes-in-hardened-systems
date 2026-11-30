#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} space_saving_hitters_d63_task_t;

static void* space_saving_hitters_d63_worker(void* raw) {
    space_saving_hitters_d63_task_t* t = (space_saving_hitters_d63_task_t*)raw;
    t->out = space_saving_hitters_d63_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t space_saving_hitters_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    space_saving_hitters_d63_task_t ta = {a, na, 0};
    space_saving_hitters_d63_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, space_saving_hitters_d63_worker, &ta);
    pthread_create(&th2, NULL, space_saving_hitters_d63_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
