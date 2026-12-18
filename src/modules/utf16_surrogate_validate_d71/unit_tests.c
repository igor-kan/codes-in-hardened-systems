#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(utf16_surrogate_validate_d71_validate_len(1) == UTF16_SURROGATE_VALIDATE_D71_OK);
    const uint16_t s1[5] = {0x0041U, 0xD83DU, 0xDE00U, 0x20ACU, 0x0042U};
    utf16_surrogate_validate_d71_stats_t st;
    assert(utf16_surrogate_validate_d71_validate(s1, 5U, &st) == UTF16_SURROGATE_VALIDATE_D71_OK);
    assert(st.codepoints == 4U && st.surrogates == 1U);
    const uint16_t lone_hi[1] = {0xD800U};
    assert(utf16_surrogate_validate_d71_validate(lone_hi, 1U, &st) == UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID);
    assert(st.codepoints == 0U && st.surrogates == 0U);
    const uint16_t lone_lo[1] = {0xDC00U};
    assert(utf16_surrogate_validate_d71_validate(lone_lo, 1U, &st) == UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID);
    const uint16_t bad_pair[2] = {0xD83DU, 0x0041U};
    assert(utf16_surrogate_validate_d71_validate(bad_pair, 2U, &st) == UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID);
    const uint16_t two_high[2] = {0xD83DU, 0xD83DU};
    assert(utf16_surrogate_validate_d71_validate(two_high, 2U, &st) == UTF16_SURROGATE_VALIDATE_D71_ERR_INVALID);
    assert(utf16_surrogate_validate_d71_validate(NULL, 0U, &st) == UTF16_SURROGATE_VALIDATE_D71_OK);
    assert(st.codepoints == 0U && st.surrogates == 0U);
    assert(utf16_surrogate_validate_d71_validate(s1, 257U, &st) == UTF16_SURROGATE_VALIDATE_D71_ERR_BOUNDS && st.codepoints == 0U);
    assert(utf16_surrogate_validate_d71_verify_guard(true) == UTF16_SURROGATE_VALIDATE_D71_OK);
    return 0;
}
