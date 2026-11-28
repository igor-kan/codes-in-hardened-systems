#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(json_escape_bounded_d61_validate_len(1) == JSON_ESCAPE_BOUNDED_D61_OK);
    char out[64];
    size_t n = 0U;
    assert(json_escape_bounded_d61("a\"b\n", 4U, out, 64U, &n));
    assert(n == 6U && memcmp(out, "a\\\"b\\n", 6U) == 0);
    assert(!json_escape_bounded_d61("a\"b\n", 4U, out, 3U, &n));
    assert(json_escape_bounded_d61_verify_guard(true) == JSON_ESCAPE_BOUNDED_D61_OK);
    return 0;
}
