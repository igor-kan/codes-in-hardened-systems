#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(stack_depth_guard_d66_validate_len(1) == STACK_DEPTH_GUARD_D66_OK);
    depth_guard_d66_t g;
    sdg_init_d66(&g, 3U);
    assert(sdg_enter_d66(&g));
    assert(sdg_enter_d66(&g));
    assert(sdg_enter_d66(&g));
    assert(!sdg_enter_d66(&g));
    assert(sdg_depth_d66(&g) == 3U);
    assert(sdg_high_water_d66(&g) == 3U);
    assert(sdg_overflows_d66(&g) == 1U);
    assert(sdg_leave_d66(&g));
    assert(sdg_leave_d66(&g));
    assert(sdg_leave_d66(&g));
    assert(!sdg_leave_d66(&g));
    assert(sdg_depth_d66(&g) == 0U);
    assert(sdg_high_water_d66(&g) == 3U);
    depth_guard_d66_t z;
    sdg_init_d66(&z, 0U);
    assert(!sdg_enter_d66(&z));
    assert(sdg_overflows_d66(&z) == 1U);
    assert(sdg_depth_d66(&z) == 0U);
    assert(stack_depth_guard_d66_verify_guard(true) == STACK_DEPTH_GUARD_D66_OK);
    return 0;
}
