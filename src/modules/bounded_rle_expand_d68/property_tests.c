#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bounded_rle_expand_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        rle_pair_d68_t pr[6];
        uint8_t exp[64];
        size_t np = 3U + (t % 3U);
        size_t en = 0U;
        for (size_t i = 0U; i < np; ++i) {
            pr[i].value = (uint8_t)('a' + (int)((t + i) % 26U));
            pr[i].count = (uint8_t)(1U + ((t + i) % 4U));
            for (uint32_t k = 0U; k < (uint32_t)pr[i].count; ++k) {
                exp[en] = pr[i].value;
                en += 1U;
            }
        }
        uint8_t out[64];
        size_t ol = 0U;
        assert(rle_expand_d68(pr, np, out, sizeof(out), &ol) == BOUNDED_RLE_EXPAND_D68_OK);
        assert(ol == en && memcmp(out, exp, en) == 0);
        size_t ol2 = 0U;
        assert(rle_expand_d68(pr, np, out, en - 1U, &ol2) == BOUNDED_RLE_EXPAND_D68_ERR_BOUNDS);
    }
    return 0;
}
