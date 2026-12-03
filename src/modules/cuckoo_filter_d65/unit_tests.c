#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(cuckoo_filter_d65_validate_len(1) == CUCKOO_FILTER_D65_OK);
    cuckoo_d65_t f;
    cuckoo_init_d65(&f);
    assert(cuckoo_add_d65(&f, 1ULL));
    assert(cuckoo_add_d65(&f, 2ULL));
    assert(!cuckoo_add_d65(&f, 1ULL));
    assert(cuckoo_contains_d65(&f, 2ULL));
    assert(cuckoo_size_d65(&f) == 2U);
    assert(cuckoo_remove_d65(&f, 1ULL));
    assert(!cuckoo_contains_d65(&f, 1ULL));
    assert(!cuckoo_remove_d65(&f, 1ULL));
    assert(cuckoo_size_d65(&f) == 1U);
    assert(cuckoo_filter_d65_verify_guard(true) == CUCKOO_FILTER_D65_OK);
    return 0;
}
