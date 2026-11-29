#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(hierarchical_quota_d62_validate_len(1) == HIERARCHICAL_QUOTA_D62_OK);
    hq_tree_d62_t t;
    const uint32_t parents[4] = {UINT32_MAX, 0U, 0U, 1U};
    const uint64_t limits[4] = {100ULL, 60ULL, 70ULL, 30ULL};
    assert(hq_init_d62(&t, 4U, parents, limits));
    assert(hq_available_d62(&t, 0U) == 100ULL);
    assert(hq_charge_d62(&t, 3U, 25ULL));
    assert(hq_available_d62(&t, 3U) == 5ULL);
    assert(hq_available_d62(&t, 1U) == 35ULL);
    assert(hq_available_d62(&t, 0U) == 75ULL);
    assert(hq_used_d62(&t, 3U) == 25ULL);
    assert(!hq_charge_d62(&t, 3U, 6ULL));
    assert(hq_charge_d62(&t, 1U, 30ULL));
    assert(hq_used_d62(&t, 1U) == 55ULL);
    assert(!hq_charge_d62(&t, 2U, 46ULL));
    assert(hq_charge_d62(&t, 2U, 45ULL));
    assert(hq_available_d62(&t, 0U) == 0ULL);
    assert(!hq_charge_d62(&t, 0U, 1ULL));
    assert(hq_refund_d62(&t, 3U, 25ULL));
    assert(hq_used_d62(&t, 3U) == 0ULL);
    assert(hq_used_d62(&t, 1U) == 30ULL);
    assert(hq_available_d62(&t, 3U) == 25ULL);
    assert(!hq_charge_d62(&t, 3U, 30ULL));
    const uint32_t bad_parents[2] = {UINT32_MAX, 2U};
    const uint64_t bad_limits[2] = {10ULL, 10ULL};
    assert(!hq_init_d62(&t, 2U, bad_parents, bad_limits));
    assert(!hq_init_d62(&t, 0U, parents, limits));
    assert(!hq_init_d62(NULL, 4U, parents, limits));
    assert(hierarchical_quota_d62_verify_guard(true) == HIERARCHICAL_QUOTA_D62_OK);
    return 0;
}
