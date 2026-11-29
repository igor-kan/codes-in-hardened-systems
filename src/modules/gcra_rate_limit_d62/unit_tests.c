#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(gcra_rate_limit_d62_validate_len(1) == GCRA_RATE_LIMIT_D62_OK);
    gcra_d62_t g;
    assert(gcra_init_d62(&g, 10ULL, 25ULL));
    uint32_t accepted = 0U;
    for (unsigned i = 0U; i < 10U; ++i) {
        if (gcra_allow_d62(&g, 0ULL)) accepted += 1U;
    }
    assert(accepted == 3U);
    assert(gcra_tat_d62(&g) == 30ULL);
    assert(gcra_allow_d62(&g, 10ULL));
    assert(!gcra_allow_d62(&g, 10ULL));
    assert(gcra_allow_d62(&g, 15ULL));
    assert(gcra_allow_d62(&g, 1000ULL));
    assert(!gcra_init_d62(&g, 0ULL, 10ULL));
    assert(!gcra_init_d62(NULL, 10ULL, 10ULL));
    assert(!gcra_allow_d62(NULL, 0ULL));
    assert(gcra_tat_d62(NULL) == 0ULL);
    assert(gcra_rate_limit_d62_verify_guard(true) == GCRA_RATE_LIMIT_D62_OK);
    return 0;
}
