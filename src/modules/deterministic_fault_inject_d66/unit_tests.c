#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(deterministic_fault_inject_d66_validate_len(1) == DETERMINISTIC_FAULT_INJECT_D66_OK);
    fault_injector_d66_t f;
    fi_init_d66(&f, 0x12345678ULL);
    uint8_t a[4] = {0, 0, 0, 0};
    uint8_t b[4] = {0, 0, 0, 0};
    fault_injector_d66_t g;
    fi_init_d66(&g, 0x12345678ULL);
    assert(fi_flip_n_d66(&f, a, 4U, 8U) == 8U);
    assert(fi_flip_n_d66(&g, b, 4U, 8U) == 8U);
    assert(memcmp(a, b, 4U) == 0);
    assert(fi_flips_d66(&f) == 8ULL);
    uint8_t c[1] = {0x00};
    fault_injector_d66_t h;
    fi_init_d66(&h, 7ULL);
    assert(fi_flip_one_d66(&h, c, 1U));
    unsigned ones = 0U;
    for (unsigned i = 0U; i < 8U; ++i) {
        if ((c[0] & (uint8_t)(1U << i)) != 0U) ones += 1U;
    }
    assert(ones == 1U);
    assert(!fi_flip_one_d66(&h, c, 0U));
    assert(deterministic_fault_inject_d66_verify_guard(true) == DETERMINISTIC_FAULT_INJECT_D66_OK);
    return 0;
}
