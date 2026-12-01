#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(count_min_sketch_d64_validate_len(1) == COUNT_MIN_SKETCH_D64_OK);
    cms_d64_t s;
    cms_init_d64(&s, 12345ULL);
    cms_add_d64(&s, 100ULL, 5U);
    assert(cms_estimate_d64(&s, 100ULL) == 5U);
    cms_add_d64(&s, 100ULL, 3U);
    assert(cms_estimate_d64(&s, 100ULL) == 8U);
    assert(cms_total_d64(&s) >= 8ULL);
    cms_add_d64(&s, 200ULL, 2U);
    assert(cms_estimate_d64(&s, 200ULL) >= 2U);
    assert(cms_estimate_d64(&s, 100ULL) >= 8U);
    assert(count_min_sketch_d64_verify_guard(true) == COUNT_MIN_SKETCH_D64_OK);
    return 0;
}
