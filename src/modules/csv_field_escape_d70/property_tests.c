#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(csv_field_escape_d70_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (size_t n = 0U; n <= 16U; ++n) {
        char src[20];
        char enc[64];
        char dec[20];
        for (size_t i = 0U; i < n; ++i) {
            unsigned v = (unsigned)((n * 5U + i * 3U) % 5U);
            src[i] = (v == 0U) ? ',' : (v == 1U) ? '"' : (v == 2U) ? '\n' : (char)('a' + (int)(i % 26U));
        }
        size_t ol = 0U;
        assert(csv_field_escape_d70_encode(src, n, enc, sizeof(enc), &ol) == CSV_FIELD_ESCAPE_D70_OK);
        if (ol >= 2U && enc[0] == '"' && enc[ol - 1U] == '"') {
            size_t k = 1U;
            size_t di = 0U;
            while (k + 1U < ol) {
                if (enc[k] == '"') {
                    assert(k + 2U < ol && enc[k + 1U] == '"');
                    dec[di++] = '"';
                    k += 2U;
                } else {
                    dec[di++] = enc[k];
                    k += 1U;
                }
            }
            assert(k == ol - 1U);
            assert(di == n && memcmp(src, dec, n) == 0);
        } else {
            assert(ol == n && memcmp(src, enc, n) == 0);
        }
    }
    return 0;
}
