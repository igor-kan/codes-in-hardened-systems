#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(edf_deadline_admit_d62_validate_len(1) == EDF_DEADLINE_ADMIT_D62_OK);
    const edf_task_d62_t a[2] = {{4ULL, 1ULL, 4ULL}, {6ULL, 2ULL, 6ULL}};
    const edf_task_d62_t b[2] = {{2ULL, 1ULL, 2ULL}, {4ULL, 1ULL, 4ULL}};
    const edf_task_d62_t c[2] = {{2ULL, 2ULL, 2ULL}, {4ULL, 1ULL, 4ULL}};
    const edf_task_d62_t d[2] = {{4ULL, 2ULL, 2ULL}, {4ULL, 2ULL, 2ULL}};
    const edf_task_d62_t f[2] = {{3ULL, 1ULL, 3ULL}, {5ULL, 2ULL, 5ULL}};
    assert(edf_hyperperiod_d62(a, 2U) == 12ULL);
    assert(edf_hyperperiod_d62(b, 2U) == 4ULL);
    assert(edf_feasible_d62(a, 2U));
    assert(edf_feasible_d62(b, 2U));
    assert(!edf_feasible_d62(c, 2U));
    assert(!edf_feasible_d62(d, 2U));
    assert(edf_feasible_d62(f, 2U));
    const edf_task_d62_t bad[1] = {{4ULL, 5ULL, 3ULL}};
    assert(!edf_feasible_d62(bad, 1U));
    const edf_task_d62_t zero[1] = {{0ULL, 1ULL, 1ULL}};
    assert(edf_hyperperiod_d62(zero, 1U) == 0ULL);
    assert(!edf_feasible_d62(zero, 1U));
    assert(edf_hyperperiod_d62(NULL, 2U) == 0ULL);
    assert(!edf_feasible_d62(NULL, 2U));
    assert(edf_deadline_admit_d62_verify_guard(true) == EDF_DEADLINE_ADMIT_D62_OK);
    return 0;
}
