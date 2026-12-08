#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bidi_control_scrub_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        uint8_t buf[40];
        size_t bn = 0U;
        for (unsigned k = 0U; k < 5U; ++k) {
            buf[bn] = (uint8_t)('a' + (t + k) % 26U);
            bn += 1U;
            if ((k & 1U) == 0U) {
                buf[bn] = 0xE2U;
                bn += 1U;
                buf[bn] = 0x80U;
                bn += 1U;
                buf[bn] = 0xAEU;
                bn += 1U;
            } else {
                buf[bn] = 0xEFU;
                bn += 1U;
                buf[bn] = 0xBBU;
                bn += 1U;
                buf[bn] = 0xBFU;
                bn += 1U;
            }
        }
        uint8_t out[64];
        size_t on = 0U;
        uint32_t rm = 0U;
        assert(bcs_scrub_d66(buf, bn, out, sizeof(out), &on, &rm) == BIDI_CONTROL_SCRUB_D66_OK);
        assert(on == 5U);
        assert(rm == 5U);
        for (size_t i = 0U; i < on; ++i) {
            assert(out[i] >= (uint8_t)'a' && out[i] <= (uint8_t)'z');
        }
    }
    return 0;
}
