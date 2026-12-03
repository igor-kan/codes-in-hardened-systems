#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(percent_decode_d65_validate_len(1) == PERCENT_DECODE_D65_OK);
    const char* enc = "%48%65%6C%6C%6F";
    uint8_t buf[16];
    size_t n = 0U;
    assert(pct_decode_d65(enc, 15U, buf, sizeof(buf), &n) == PERCENT_DECODE_D65_OK);
    assert(n == 5U && buf[0] == 'H' && buf[4] == 'o');
    uint8_t plain[8];
    size_t pn = 0U;
    assert(pct_decode_d65("a+b", 3U, plain, sizeof(plain), &pn) == PERCENT_DECODE_D65_OK);
    assert(pn == 3U && plain[1] == '+');
    uint8_t small[2];
    size_t sn = 0U;
    assert(pct_decode_d65("%41%42%43", 9U, small, sizeof(small), &sn) == PERCENT_DECODE_D65_ERR_BOUNDS);
    uint8_t err[8];
    size_t en = 0U;
    assert(pct_decode_d65("%4", 2U, err, sizeof(err), &en) == PERCENT_DECODE_D65_ERR_INVALID);
    assert(pct_decode_d65("%GG", 3U, err, sizeof(err), &en) == PERCENT_DECODE_D65_ERR_INVALID);
    assert(percent_decode_d65_verify_guard(true) == PERCENT_DECODE_D65_OK);
    return 0;
}
