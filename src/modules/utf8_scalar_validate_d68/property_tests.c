#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(utf8_scalar_validate_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned b = 0U; b < 0x80U; ++b) {
        uint8_t c = (uint8_t)b;
        size_t bad = 7U;
        assert(u8v_scan_d68(&c, 1U, &bad) == UTF8_SCALAR_VALIDATE_D68_OK && bad == 0U);
    }
    for (unsigned b = 0x80U; b <= 0xC1U; ++b) {
        uint8_t c = (uint8_t)b;
        assert(u8v_scan_d68(&c, 1U, NULL) == UTF8_SCALAR_VALIDATE_D68_ERR_INVALID);
    }
    for (unsigned b = 0xF5U; b <= 0xFFU; ++b) {
        uint8_t c = (uint8_t)b;
        assert(u8v_scan_d68(&c, 1U, NULL) == UTF8_SCALAR_VALIDATE_D68_ERR_INVALID);
    }
    for (unsigned t = 0U; t < 6U; ++t) {
        uint32_t cp = 0x80U + ((t * 47U) % 0x780U);
        uint8_t seq[2];
        seq[0] = (uint8_t)(0xC0U | (cp >> 6));
        seq[1] = (uint8_t)(0x80U | (cp & 0x3FU));
        size_t bad = 3U;
        assert(u8v_scan_d68(seq, 2U, &bad) == UTF8_SCALAR_VALIDATE_D68_OK && bad == 0U);
    }
    return 0;
}
