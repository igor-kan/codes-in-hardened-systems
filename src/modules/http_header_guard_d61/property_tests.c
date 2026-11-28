#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(http_header_guard_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    char vbuf[64];
    for (uint32_t i = 0; i < 64U; ++i) vbuf[i] = (char)(0x21 + (i * 7U) % 0x5eU);
    assert(http_value_safe_d61(vbuf, 64U));
    for (uint32_t i = 0; i < 64U; ++i) {
        uint8_t c = (uint8_t)vbuf[i];
        assert(!(c < 0x20U && c != 0x09U));
    }
    vbuf[31] = (char)13;
    assert(!http_value_safe_d61(vbuf, 64U));
    char nbuf[32];
    for (uint32_t i = 0; i < 32U; ++i) nbuf[i] = (char)('A' + (char)(i % 26U));
    assert(http_name_token_valid_d61(nbuf, 32U));
    nbuf[5] = ' ';
    assert(!http_name_token_valid_d61(nbuf, 32U));
    char tsrc[8] = {' ', ' ', 'a', 'b', 'c', ' ', 9, ' '};
    char tout[16];
    size_t tn = 0U;
    assert(http_value_trim_d61(tsrc, 8U, tout, sizeof(tout), &tn));
    assert(tn == 3U && memcmp(tout, "abc", 3U) == 0);
    assert(http_value_safe_d61(tout, tn));
    char tout2[16];
    size_t tn2 = 0U;
    assert(http_value_trim_d61(tout, tn, tout2, sizeof(tout2), &tn2));
    assert(tn2 == tn && memcmp(tout, tout2, tn) == 0);
    return 0;
}
