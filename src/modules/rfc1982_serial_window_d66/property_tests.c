#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(rfc1982_serial_window_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint32_t base = 0U; base < 5U; ++base) {
        serial_window_d66_t w;
        sn_init_d66(&w, base, 32U);
        uint32_t cur = base;
        for (uint32_t i = 1U; i <= 40U; ++i) {
            uint32_t next = cur + i;
            assert(sn_accept_d66(&w, next));
            assert(sn_last_d66(&w) == next);
            assert(!sn_accept_d66(&w, next));
            assert(sn_contains_d66(&w, next));
            cur = next;
        }
        for (uint32_t a = 0U; a < 8U; ++a) {
            for (uint32_t b = 0U; b < 8U; ++b) {
                int c1 = sn_compare_d66(a, b);
                int c2 = sn_compare_d66(b, a);
                assert(c1 == -c2);
            }
        }
    }
    return 0;
}
