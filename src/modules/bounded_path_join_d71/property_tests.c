#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bounded_path_join_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (size_t t = 0U; t < 24U; ++t) {
        char base[32];
        size_t bl = 0U;
        if (t % 5U == 0U) {
            base[bl++] = '/';
        } else {
            base[bl++] = '/';
            base[bl++] = (char)('a' + (int)(t % 26U));
            if (t % 2U == 0U) {
                base[bl++] = '/';
                base[bl++] = (char)('a' + (int)((t + 5U) % 26U));
            }
            if (t % 3U == 0U) base[bl++] = '/';
        }
        char rel[16];
        size_t rl = 0U;
        rel[rl++] = (char)('a' + (int)((t + 11U) % 26U));
        rel[rl++] = '.';
        rel[rl++] = (char)('a' + (int)(t % 26U));
        char out[64];
        bounded_path_join_d71_result_t r;
        assert(bounded_path_join_d71_join(base, bl, rel, rl, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_OK);
        assert(r.length > 0U && r.length < sizeof(out));
        assert(out[0] == '/');
        assert(out[r.length - 1U] != '/');
        for (size_t i = 1U; i < r.length; ++i) {
            assert(!(out[i] == '/' && out[i - 1U] == '/'));
        }
        size_t comps = 0U;
        for (size_t i = 0U; i < r.length; ++i) {
            if (out[i] != '/' && (i == 0U || out[i - 1U] == '/')) comps += 1U;
        }
        assert(r.components == comps);
    }
    return 0;
}
