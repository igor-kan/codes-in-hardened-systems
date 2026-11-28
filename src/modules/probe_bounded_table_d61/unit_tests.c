#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(probe_bounded_table_d61_validate_len(1) == PROBE_BOUNDED_TABLE_D61_OK);
    probe_table_d61_t t;
    pbt_init_d61(&t);
    assert(pbt_insert_d61(&t, 10ULL));
    assert(pbt_insert_d61(&t, 20ULL));
    assert(pbt_insert_d61(&t, 30ULL));
    assert(pbt_contains_d61(&t, 20ULL));
    assert(!pbt_contains_d61(&t, 40ULL));
    assert(pbt_remove_d61(&t, 20ULL));
    assert(!pbt_contains_d61(&t, 20ULL));
    assert(pbt_insert_d61(&t, 20ULL));
    assert(pbt_contains_d61(&t, 20ULL));
    assert(probe_bounded_table_d61_verify_guard(true) == PROBE_BOUNDED_TABLE_D61_OK);
    return 0;
}
