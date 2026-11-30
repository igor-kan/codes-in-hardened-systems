#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} taint_label_bitset_d63_task_t;

static void* taint_label_bitset_d63_worker(void* raw) {
    taint_label_bitset_d63_task_t* t = (taint_label_bitset_d63_task_t*)raw;
    t->out = taint_label_bitset_d63_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t taint_label_bitset_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    taint_label_bitset_d63_task_t ta = {a, na, 0};
    taint_label_bitset_d63_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, taint_label_bitset_d63_worker, &ta);
    pthread_create(&th2, NULL, taint_label_bitset_d63_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
