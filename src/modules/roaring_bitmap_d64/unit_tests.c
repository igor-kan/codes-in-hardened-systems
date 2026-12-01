#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(roaring_bitmap_d64_validate_len(1) == ROARING_BITMAP_D64_OK);
    roaring_d64_t r;
    roaring_init_d64(&r);
    assert(roaring_add_d64(&r, 5U));
    assert(!roaring_add_d64(&r, 5U));
    assert(roaring_contains_d64(&r, 5U));
    assert(!roaring_contains_d64(&r, 6U));
    assert(roaring_add_d64(&r, 70000U));
    assert(roaring_contains_d64(&r, 70000U));
    assert(roaring_cardinality_d64(&r) == 2U);
    assert(roaring_remove_d64(&r, 5U));
    assert(!roaring_remove_d64(&r, 5U));
    assert(roaring_cardinality_d64(&r) == 1U);
    roaring_d64_t dense;
    roaring_init_d64(&dense);
    for (uint32_t i = 0U; i < 20U; ++i) assert(roaring_add_d64(&dense, 100000U + i));
    assert(roaring_cardinality_d64(&dense) == 20U);
    for (uint32_t i = 0U; i < 20U; ++i) assert(roaring_contains_d64(&dense, 100000U + i));
    assert(roaring_bitmap_d64_verify_guard(true) == ROARING_BITMAP_D64_OK);
    return 0;
}
