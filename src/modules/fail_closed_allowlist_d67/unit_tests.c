#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(fail_closed_allowlist_d67_validate_len(1) == FAIL_CLOSED_ALLOWLIST_D67_OK);
    allowlist_d67_t a;
    fca_init_d67(&a);
    assert(!fca_decide_d67(&a, 7U));
    assert(fca_add_d67(&a, 7U));
    assert(fca_add_d67(&a, 3U));
    assert(fca_add_d67(&a, 7U));
    assert(fca_count_d67(&a) == 2U);
    assert(fca_allowed_d67(&a, 7U));
    assert(fca_allowed_d67(&a, 3U));
    assert(!fca_decide_d67(&a, 9U));
    assert(fca_denials_d67(&a) == 2ULL);
    assert(a.ids[0] == 3U && a.ids[1] == 7U);
    assert(fail_closed_allowlist_d67_verify_guard(true) == FAIL_CLOSED_ALLOWLIST_D67_OK);
    return 0;
}
