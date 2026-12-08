#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bidi_control_scrub_d66_validate_len(1) == BIDI_CONTROL_SCRUB_D66_OK);
    uint8_t src[5] = {'A', 0xE2, 0x80, 0xAE, 'B'};
    uint8_t out[8];
    size_t on = 0U;
    uint32_t rm = 0U;
    assert(bcs_scrub_d66(src, 5U, out, sizeof(out), &on, &rm) == BIDI_CONTROL_SCRUB_D66_OK);
    assert(on == 2U && out[0] == 'A' && out[1] == 'B');
    assert(rm == 1U);
    uint8_t plain[3] = {'x', 'y', 'z'};
    assert(bcs_scrub_d66(plain, 3U, out, sizeof(out), &on, &rm) == BIDI_CONTROL_SCRUB_D66_OK);
    assert(on == 3U && memcmp(plain, out, 3U) == 0 && rm == 0U);
    uint8_t bad[1] = {0xC0};
    assert(bcs_scrub_d66(bad, 1U, out, sizeof(out), &on, &rm) == BIDI_CONTROL_SCRUB_D66_ERR_INVALID);
    uint8_t tight_in[3] = {'a', 'b', 'c'};
    uint8_t tight_out[2];
    assert(bcs_scrub_d66(tight_in, 3U, tight_out, sizeof(tight_out), &on, &rm) == BIDI_CONTROL_SCRUB_D66_ERR_BOUNDS);
    assert(bidi_control_scrub_d66_verify_guard(true) == BIDI_CONTROL_SCRUB_D66_OK);
    return 0;
}
