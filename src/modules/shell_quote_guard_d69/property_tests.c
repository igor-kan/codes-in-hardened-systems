#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(shell_quote_guard_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 4U; ++t) {
        char buf[16];
        size_t bn = 0U;
        size_t quotes = 0U;
        for (size_t i = 0U; i < 5U; ++i) {
            char c = (char)('a' + (int)((t + i) % 26U));
            if (i == 2U) { c = (char)39; quotes += 1U; }
            buf[bn++] = c;
        }
        char out[32];
        size_t ol = 0U;
        assert(shq_encode_d69(buf, bn, out, sizeof(out), &ol) == SHELL_QUOTE_GUARD_D69_OK);
        assert(ol == bn + 3U * quotes + 2U);
        assert(out[0] == (char)39 && out[ol - 1U] == (char)39);
        size_t apostrophes = 0U;
        for (size_t k = 0U; k < ol; ++k) if (out[k] == (char)39) apostrophes += 1U;
        assert(apostrophes == quotes * 3U + 2U);
    }
    return 0;
}
