#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(redos_budget_guard_d62_validate_len(1) == REDOS_BUDGET_GUARD_D62_OK);
    redos_budget_d62_t st;
    assert(redos_match_d62("ab*c", "abbbc", 1000ULL, &st));
    assert(st.used <= 1000ULL);
    assert(redos_match_d62("ab*c", "ac", 1000ULL, &st));
    assert(redos_match_d62("a.b", "axb", 1000ULL, &st));
    assert(!redos_match_d62("a.b", "ab", 1000ULL, &st));
    assert(redos_match_d62("a?b", "b", 1000ULL, &st));
    assert(redos_match_d62("a?b", "ab", 1000ULL, &st));
    assert(redos_match_d62("a*", "", 1000ULL, &st));
    assert(redos_match_d62("a*", "aaaa", 1000ULL, &st));
    assert(!redos_match_d62("abc", "ab", 1000ULL, &st));
    assert(!redos_match_d62(NULL, "abc", 1000ULL, &st));
    assert(!redos_match_d62("abc", NULL, 1000ULL, &st));
    assert(!redos_match_d62("abc", "abc", 0ULL, &st));
    const char* bomb = "a*a*a*a*a*a*a*a*a*a*b";
    char crowd[41];
    memset(crowd, 'a', 40U);
    crowd[40] = '\0';
    redos_budget_d62_t bst;
    assert(!redos_match_d62(bomb, crowd, 500ULL, &bst));
    assert(bst.used == 500ULL);
    assert(bst.used <= bst.budget);
    assert(!redos_match_d62(bomb, "aaaaaaaa", 100000ULL, &bst));
    assert(redos_match_d62(bomb, "aaaaaaaab", 100000ULL, &bst));
    assert(redos_budget_guard_d62_verify_guard(true) == REDOS_BUDGET_GUARD_D62_OK);
    return 0;
}
