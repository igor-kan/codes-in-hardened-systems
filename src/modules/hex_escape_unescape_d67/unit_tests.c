#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(hex_escape_unescape_d67_validate_len(1) == HEX_ESCAPE_UNESCAPE_D67_OK);
    char esc1[] = {'A', '\\', 'x', '4', '1', 'B'};
    uint8_t out[8];
    size_t on = 0U;
    assert(heu_unescape_d67(esc1, 6U, out, sizeof(out), &on) == HEX_ESCAPE_UNESCAPE_D67_OK);
    assert(on == 3U && out[0] == 'A' && out[1] == 'A' && out[2] == 'B');
    char esc2[] = {'\\', 'n', '\\', 't', '\\', '0', '\\', '\\'};
    assert(heu_unescape_d67(esc2, 8U, out, sizeof(out), &on) == HEX_ESCAPE_UNESCAPE_D67_OK);
    assert(on == 4U && out[0] == 0x0AU && out[1] == 0x09U && out[2] == 0x00U && out[3] == (uint8_t)'\\');
    char bad1[] = {'\\', 'x', '4'};
    assert(heu_unescape_d67(bad1, 3U, out, sizeof(out), &on) == HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID);
    char bad2[] = {'\\', 'q'};
    assert(heu_unescape_d67(bad2, 2U, out, sizeof(out), &on) == HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID);
    uint8_t tiny[2];
    char wide[] = {'A', 'B', 'C'};
    assert(heu_unescape_d67(wide, 3U, tiny, sizeof(tiny), &on) == HEX_ESCAPE_UNESCAPE_D67_ERR_BOUNDS);
    assert(hex_escape_unescape_d67_verify_guard(true) == HEX_ESCAPE_UNESCAPE_D67_OK);
    return 0;
}
