#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(edf_deadline_admit_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint32_t state = 1234567U;
    for (unsigned trial = 0U; trial < 40U; ++trial) {
        edf_task_d62_t set[4];
        for (unsigned i = 0U; i < 4U; ++i) {
            state = state * 1664525U + 1013904223U;
            uint64_t period = 2ULL + (uint64_t)(state % 7U);
            uint64_t wcet = 1ULL + (uint64_t)((state >> 8) % period);
            set[i].period = period;
            set[i].wcet = wcet;
            set[i].deadline = period;
        }
        uint64_t h = edf_hyperperiod_d62(set, 4U);
        if (h == 0ULL) continue;
        bool feasible = edf_feasible_d62(set, 4U);
        bool again = edf_feasible_d62(set, 4U);
        assert(feasible == again);
        uint64_t demand = 0ULL;
        for (unsigned i = 0U; i < 4U; ++i) {
            demand += set[i].wcet * (h / set[i].period);
        }
        if (feasible) assert(demand <= h);
        if (demand > h) assert(!feasible);
    }
    return 0;
}
