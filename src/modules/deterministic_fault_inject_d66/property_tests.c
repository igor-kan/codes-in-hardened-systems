#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(deterministic_fault_inject_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        fault_injector_d66_t x;
        fault_injector_d66_t y;
        fi_init_d66(&x, 9000ULL + t);
        fi_init_d66(&y, 9000ULL + t);
        uint8_t bx[8];
        uint8_t by[8];
        memset(bx, 0, sizeof(bx));
        memset(by, 0, sizeof(by));
        for (unsigned s = 0U; s < 40U; ++s) {
            uint8_t prev[8];
            memcpy(prev, bx, sizeof(prev));
            assert(fi_flip_one_d66(&x, bx, 8U));
            unsigned diff = 0U;
            for (unsigned k = 0U; k < 8U; ++k) {
                uint8_t d = (uint8_t)(prev[k] ^ bx[k]);
                while (d != 0U) {
                    diff += (unsigned)(d & 1U);
                    d = (uint8_t)(d >> 1);
                }
            }
            assert(diff == 1U);
            assert(fi_flip_one_d66(&y, by, 8U));
        }
        assert(memcmp(bx, by, 8U) == 0);
        assert(fi_flips_d66(&x) == 40ULL);
        assert(fi_flips_d66(&y) == 40ULL);
    }
    fault_injector_d66_t p;
    fault_injector_d66_t q;
    fi_init_d66(&p, 1ULL);
    fi_init_d66(&q, 1ULL);
    for (unsigned i = 0U; i < 16U; ++i) {
        assert(fi_next_u64_d66(&p) == fi_next_u64_d66(&q));
    }
    return 0;
}
