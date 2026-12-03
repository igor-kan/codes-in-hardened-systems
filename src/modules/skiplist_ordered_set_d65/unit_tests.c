#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(skiplist_ordered_set_d65_validate_len(1) == SKIPLIST_ORDERED_SET_D65_OK);
    skiplist_d65_t s;
    sl_init_d65(&s);
    assert(sl_insert_d65(&s, 5));
    assert(sl_insert_d65(&s, 4));
    assert(sl_insert_d65(&s, 6));
    assert(!sl_insert_d65(&s, 5));
    assert(sl_contains_d65(&s, 4));
    assert(!sl_contains_d65(&s, 7));
    assert(sl_size_d65(&s) == 3U);
    assert(sl_range_count_d65(&s, 4, 6) == 3U);
    assert(sl_remove_d65(&s, 5));
    assert(!sl_remove_d65(&s, 5));
    assert(!sl_contains_d65(&s, 5));
    assert(sl_size_d65(&s) == 2U);
    assert(skiplist_ordered_set_d65_verify_guard(true) == SKIPLIST_ORDERED_SET_D65_OK);
    return 0;
}
