#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(gcra_rate_limit_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    gcra_d62_t g;
    assert(gcra_init_d62(&g, 10ULL, 25ULL));
    uint64_t now = 0ULL;
    uint64_t accepted = 0ULL;
    uint64_t last_tat = 0ULL;
    for (uint64_t step = 0ULL; step < 2000ULL; ++step) {
        now += step % 4ULL;
        bool ok = gcra_allow_d62(&g, now);
        uint64_t tat = gcra_tat_d62(&g);
        assert(tat >= last_tat);
        last_tat = tat;
        if (ok) {
            accepted += 1ULL;
            assert(tat <= now + 35ULL);
        }
    }
    assert(accepted >= 3ULL);
    assert(accepted <= 4ULL + now / 10ULL);
    return 0;
}
