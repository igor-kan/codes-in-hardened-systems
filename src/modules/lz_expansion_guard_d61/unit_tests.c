#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(lz_expansion_guard_d61_validate_len(1) == LZ_EXPANSION_GUARD_D61_OK);
    const uint8_t enc[4] = {0x82U, 'a', 'b', 'c'};
    uint8_t out[16];
    size_t n = 0U;
    assert(lz_guard_decode_d61(enc, 4U, out, 16U, 16U, &n));
    assert(n == 3U && memcmp(out, "abc", 3U) == 0);
    assert(lz_expansion_guard_d61_verify_guard(true) == LZ_EXPANSION_GUARD_D61_OK);
    return 0;
}
