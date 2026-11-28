#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(glob_bounded_match_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    assert(glob_match_d61("a*b*c", 5U, "aXXbYYc", 7U));
    assert(glob_match_d61("a*b*c", 5U, "abc", 3U));
    assert(!glob_match_d61("a*b*c", 5U, "abcd", 4U));
    assert(glob_match_d61("*a*", 3U, "bbabb", 5U));
    assert(!glob_match_d61("*a*", 3U, "bbbbb", 5U));
    const char pat2[3] = {'?', '?', '*'};
    assert(glob_match_d61(pat2, 3U, "xy", 2U));
    assert(!glob_match_d61(pat2, 3U, "x", 1U));
    return 0;
}
