#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(loghist_d65_validate_len(1) == LOGHIST_D65_OK);
    loghist_d65_t h;
    loghist_init_d65(&h);
    for (uint64_t v = 1ULL; v <= 5ULL; ++v) loghist_record_d65(&h, v);
    assert(loghist_count_d65(&h) == 5ULL);
    assert(loghist_max_d65(&h) == 5ULL);
    assert(loghist_quantile_d65(&h, 1U, 2U) == 3ULL);
    assert(loghist_quantile_d65(&h, 9U, 10U) == 5ULL);
    assert(loghist_quantile_d65(&h, 1U, 1U) == 5ULL);
    assert(loghist_quantile_d65(&h, 0U, 1U) == 0ULL);
    loghist_record_d65(&h, 100ULL);
    assert(loghist_count_d65(&h) == 6ULL);
    assert(loghist_max_d65(&h) == 100ULL);
    assert(loghist_quantile_d65(&h, 1U, 1U) == 100ULL);
    assert(loghist_d65_verify_guard(true) == LOGHIST_D65_OK);
    return 0;
}
