#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(count_sketch_d65_validate_len(1) == COUNT_SKETCH_D65_OK);
    count_sketch_d65_t s;
    cs_init_d65(&s, 12345ULL);
    cs_add_d65(&s, 42ULL, 7);
    assert(cs_estimate_d65(&s, 42ULL) == 7);
    cs_add_d65(&s, 42ULL, 5);
    assert(cs_estimate_d65(&s, 42ULL) == 12);
    cs_add_d65(&s, 7ULL, 3);
    assert(cs_estimate_d65(&s, 42ULL) >= -15);
    assert(cs_estimate_d65(&s, 42ULL) <= 15);
    assert(cs_estimate_d65(&s, 7ULL) >= -15);
    assert(cs_estimate_d65(&s, 7ULL) <= 15);
    assert(count_sketch_d65_verify_guard(true) == COUNT_SKETCH_D65_OK);
    return 0;
}
