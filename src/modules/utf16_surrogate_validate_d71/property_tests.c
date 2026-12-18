#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(utf16_surrogate_validate_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (size_t t = 0U; t < 32U; ++t) {
        uint16_t units[32];
        size_t n = 0U;
        size_t want_cp = 0U;
        size_t want_sg = 0U;
        for (size_t k = 0U; k < 8U; ++k) {
            uint32_t scalar;
            if ((t + k) % 3U == 0U) {
                scalar = 0x1F600U + (uint32_t)((t * 5U + k) % 32U);
            } else {
                scalar = 0x20U + (uint32_t)((t * 11U + k * 3U) % 0xD700U);
            }
            if (scalar <= 0xFFFFU) {
                units[n++] = (uint16_t)scalar;
                want_cp += 1U;
            } else {
                uint32_t v = scalar - 0x10000U;
                units[n++] = (uint16_t)(0xD800U + (v >> 10U));
                units[n++] = (uint16_t)(0xDC00U + (v & 0x3FFU));
                want_cp += 1U;
                want_sg += 1U;
            }
        }
        utf16_surrogate_validate_d71_stats_t st;
        assert(utf16_surrogate_validate_d71_validate(units, n, &st) == UTF16_SURROGATE_VALIDATE_D71_OK);
        assert(st.codepoints == want_cp && st.surrogates == want_sg);
        assert(st.codepoints + st.surrogates == n);
    }
    return 0;
}
