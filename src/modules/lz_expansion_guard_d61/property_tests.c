#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(lz_expansion_guard_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint8_t enc[8] = {0x82U, 'a', 'b', 'c', 0x00U, 0x03U, 0x00U, 0x03U};
    uint8_t out[16];
    size_t n = 0U;
    assert(lz_guard_decode_d61(enc, 8U, out, 16U, 4U, &n));
    assert(n == 9U && memcmp(out, "abcabcabc", 9U) == 0);
    const uint8_t bomb[6] = {0x82U, 'a', 'b', 'c', 0x70U, 0x03U};
    uint8_t outb[32];
    size_t nb = 0U;
    assert(!lz_guard_decode_d61(bomb, 6U, outb, 32U, 2U, &nb));
    const uint8_t bad[2] = {0x00U, 0x05U};
    assert(!lz_guard_decode_d61(bad, 2U, outb, 32U, 100U, &nb));
    return 0;
}
