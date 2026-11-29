#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(redos_budget_guard_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const char* pats[3] = {"a*b*c", "a?b?c", "a.*c"};
    const char* texts[3] = {"aaabbbc", "abc", "axxxc"};
    const uint64_t budgets[5] = {5ULL, 50ULL, 500ULL, 5000ULL, 50000ULL};
    for (unsigned pi = 0U; pi < 3U; ++pi) {
        bool was = false;
        for (unsigned bi = 0U; bi < 5U; ++bi) {
            redos_budget_d62_t st;
            bool now = redos_match_d62(pats[pi], texts[pi], budgets[bi], &st);
            assert(st.used <= budgets[bi]);
            if (was) assert(now);
            was = now;
            redos_budget_d62_t again;
            bool twice = redos_match_d62(pats[pi], texts[pi], budgets[bi], &again);
            assert(twice == now);
            assert(again.used == st.used);
        }
        redos_budget_d62_t big;
        assert(redos_match_d62(pats[pi], texts[pi], 50000ULL, &big));
    }
    const char* long_pat = "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa"
                           "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa"
                           "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa"
                           "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa";
    redos_budget_d62_t lst;
    assert(!redos_match_d62(long_pat, "aaa", 1000ULL, &lst));
    return 0;
}
