#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(probe_bounded_table_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    probe_table_d61_t t;
    pbt_init_d61(&t);
    for (uint64_t k = 0ULL; k < 40ULL; ++k) assert(pbt_insert_d61(&t, k * 7ULL + 1ULL));
    for (uint64_t k = 0ULL; k < 40ULL; ++k) assert(pbt_contains_d61(&t, k * 7ULL + 1ULL));
    for (uint64_t k = 0ULL; k < 40ULL; k += 2ULL) assert(pbt_remove_d61(&t, k * 7ULL + 1ULL));
    for (uint64_t k = 0ULL; k < 40ULL; ++k) {
        bool present = pbt_contains_d61(&t, k * 7ULL + 1ULL);
        if (k % 2ULL == 0ULL) assert(!present);
        else assert(present);
    }
    return 0;
}
