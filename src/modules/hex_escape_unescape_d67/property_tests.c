#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(hex_escape_unescape_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        char src[64];
        uint8_t expected[32];
        size_t sn = 0U;
        size_t en = 0U;
        for (unsigned k = 0U; k < 4U; ++k) {
            src[sn] = (char)('a' + (int)((t + k) % 26U));
            sn += 1U;
            expected[en] = (uint8_t)('a' + (int)((t + k) % 26U));
            en += 1U;
            src[sn] = '\\';
            sn += 1U;
            src[sn] = 'x';
            sn += 1U;
            unsigned hv = (t * 17U + k * 29U) & 0xFFU;
            const char* hexd = "0123456789abcdef";
            src[sn] = hexd[(hv >> 4) & 0xFU];
            sn += 1U;
            src[sn] = hexd[hv & 0xFU];
            sn += 1U;
            expected[en] = (uint8_t)hv;
            en += 1U;
        }
        uint8_t out[64];
        size_t on = 0U;
        assert(heu_unescape_d67(src, sn, out, sizeof(out), &on) == HEX_ESCAPE_UNESCAPE_D67_OK);
        assert(on == en);
        assert(memcmp(out, expected, en) == 0);
    }
    return 0;
}
