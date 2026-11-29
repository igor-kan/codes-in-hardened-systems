#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bulkhead_guard_d62_validate_len(1) == BULKHEAD_GUARD_D62_OK);
    bulkhead_d62_t b;
    const uint32_t caps[2] = {2U, 1U};
    assert(bulkhead_init_d62(&b, 2U, caps));
    assert(bulkhead_acquire_d62(&b, 0U));
    assert(bulkhead_acquire_d62(&b, 0U));
    assert(!bulkhead_acquire_d62(&b, 0U));
    assert(bulkhead_available_d62(&b, 0U) == 0U);
    assert(bulkhead_acquire_d62(&b, 1U));
    assert(!bulkhead_acquire_d62(&b, 1U));
    assert(bulkhead_in_use_d62(&b, 0U) == 2U);
    bulkhead_release_d62(&b, 0U);
    assert(bulkhead_available_d62(&b, 0U) == 1U);
    assert(bulkhead_acquire_d62(&b, 0U));
    assert(!bulkhead_acquire_d62(&b, 7U));
    bulkhead_release_d62(&b, 7U);
    bulkhead_release_d62(&b, 1U);
    bulkhead_release_d62(&b, 1U);
    assert(bulkhead_in_use_d62(&b, 1U) == 0U);
    const uint32_t zero_caps[1] = {0U};
    assert(!bulkhead_init_d62(&b, 1U, zero_caps));
    assert(!bulkhead_init_d62(&b, 0U, caps));
    assert(!bulkhead_init_d62(&b, 9U, caps));
    assert(!bulkhead_init_d62(NULL, 1U, caps));
    assert(bulkhead_guard_d62_verify_guard(true) == BULKHEAD_GUARD_D62_OK);
    return 0;
}
