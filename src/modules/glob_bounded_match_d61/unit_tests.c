#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(glob_bounded_match_d61_validate_len(1) == GLOB_BOUNDED_MATCH_D61_OK);
    assert(glob_match_d61("a*b", 3U, "axxb", 4U));
    assert(!glob_match_d61("a*b", 3U, "axxbc", 5U));
    assert(glob_match_d61("*", 1U, "", 0U));
    assert(glob_match_d61("", 0U, "", 0U));
    assert(!glob_match_d61("", 0U, "x", 1U));
    assert(glob_match_d61("a?c", 3U, "abc", 3U));
    assert(glob_bounded_match_d61_verify_guard(true) == GLOB_BOUNDED_MATCH_D61_OK);
    return 0;
}
