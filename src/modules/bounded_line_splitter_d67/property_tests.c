#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bounded_line_splitter_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        char buf[128];
        size_t bn = 0U;
        size_t lens[6];
        size_t nl = 0U;
        unsigned words = 3U + (t % 3U);
        for (unsigned w = 0U; w < words; ++w) {
            unsigned len = 1U + ((t + w) % 5U);
            lens[nl] = (size_t)len;
            nl += 1U;
            for (unsigned c = 0U; c < len; ++c) {
                buf[bn] = (char)('a' + (int)((t + w + c) % 26U));
                bn += 1U;
            }
            if (w + 1U < words) {
                buf[bn] = '\n';
                bn += 1U;
            }
        }
        line_span_d67_t out[8];
        size_t lc = 0U;
        assert(bls_split_d67(buf, bn, 16U, out, 8U, &lc) == BOUNDED_LINE_SPLITTER_D67_OK);
        assert(lc == nl);
        for (unsigned w = 0U; w < nl; ++w) {
            assert(out[w].length == lens[w]);
            assert(out[w].offset + out[w].length <= bn);
            for (unsigned c = 0U; c < out[w].length; ++c) {
                assert(buf[out[w].offset + c] == (char)('a' + (int)((t + w + c) % 26U)));
            }
        }
    }
    return 0;
}
