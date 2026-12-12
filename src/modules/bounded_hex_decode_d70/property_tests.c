#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bounded_hex_decode_d70_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const char* digits = "0123456789abcdef";
    for (size_t len = 0U; len <= 32U; ++len) {
        uint8_t src[40];
        char hex[80];
        uint8_t dec[40];
        for (size_t i = 0U; i < len; ++i) src[i] = (uint8_t)(len * 13U + i * 7U);
        for (size_t i = 0U; i < len; ++i) {
            hex[i * 2U] = digits[(src[i] >> 4) & 0xFU];
            hex[i * 2U + 1U] = digits[src[i] & 0xFU];
        }
        size_t ol = 0U;
        assert(bounded_hex_decode_d70_decode(hex, len * 2U, dec, sizeof(dec), &ol) == BOUNDED_HEX_DECODE_D70_OK);
        assert(ol == len && memcmp(src, dec, len) == 0);
    }
    return 0;
}
