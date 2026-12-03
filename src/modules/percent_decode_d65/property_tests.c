#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(percent_decode_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 8U; ++t) {
        uint8_t src[12];
        char enc[40];
        const char* hexd = "0123456789ABCDEF";
        size_t ep = 0U;
        for (uint32_t i = 0U; i < 12U; ++i) {
            src[i] = (uint8_t)((t * 31U + i * 17U) & 0xffU);
            enc[ep] = '%';
            ep += 1U;
            enc[ep] = hexd[src[i] >> 4];
            ep += 1U;
            enc[ep] = hexd[src[i] & 15U];
            ep += 1U;
        }
        uint8_t out[12];
        size_t on = 0U;
        assert(pct_decode_d65(enc, ep, out, sizeof(out), &on) == PERCENT_DECODE_D65_OK);
        assert(on == 12U && memcmp(src, out, 12U) == 0);
    }
    return 0;
}
