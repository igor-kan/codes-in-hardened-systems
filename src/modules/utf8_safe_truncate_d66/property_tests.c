#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(utf8_safe_truncate_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        uint8_t buf[32];
        size_t n = 0U;
        for (unsigned k = 0U; k < 4U; ++k) {
            buf[n] = (uint8_t)('A' + (t + k) % 26U);
            n += 1U;
            buf[n] = 0xC3U;
            n += 1U;
            buf[n] = (uint8_t)(0xA9U - (t % 3U));
            n += 1U;
            buf[n] = 0xE2U;
            n += 1U;
            buf[n] = 0x82U;
            n += 1U;
            buf[n] = 0xACU;
            n += 1U;
        }
        size_t full = 0U;
        bool fc = false;
        assert(ust_truncate_d66(buf, n, n, &full, &fc) == UTF8_SAFE_TRUNCATE_D66_OK);
        assert(full == n && fc);
        for (size_t b = 0U; b <= n; ++b) {
            size_t L = 0U;
            bool comp = false;
            assert(ust_truncate_d66(buf, n, b, &L, &comp) == UTF8_SAFE_TRUNCATE_D66_OK);
            assert(L <= b);
            assert(ust_valid_prefix_d66(buf, L) == L);
            if (L > 0U && L < n) {
                assert((buf[L] & 0xC0U) != 0x80U);
            }
            assert(comp == (L == n));
        }
    }
    return 0;
}
