#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(shell_quote_guard_d69_validate_len(1) == SHELL_QUOTE_GUARD_D69_OK);
    char out[16];
    size_t ol = 0U;
    const char plain[] = {'a', 'b', 'c'};
    assert(shq_encode_d69(plain, 3U, out, sizeof(out), &ol) == SHELL_QUOTE_GUARD_D69_OK);
    assert(ol == 5U && out[0] == (char)39 && out[4] == (char)39 && out[1] == 'a' && out[3] == 'c');
    const char apos[] = {'a', (char)39, 'b'};
    assert(shq_encode_d69(apos, 3U, out, sizeof(out), &ol) == SHELL_QUOTE_GUARD_D69_OK);
    assert(ol == 8U && out[0] == (char)39 && out[2] == (char)39 && out[3] == (char)92);
    assert(out[4] == (char)39 && out[5] == (char)39 && out[6] == 'b' && out[7] == (char)39);
    assert(shq_encode_d69(NULL, 0U, out, sizeof(out), &ol) == SHELL_QUOTE_GUARD_D69_OK && ol == 2U);
    const char nul[] = {'x', (char)0};
    assert(shq_encode_d69(nul, 2U, out, sizeof(out), &ol) == SHELL_QUOTE_GUARD_D69_ERR_INVALID && ol == 0U);
    ol = 9U;
    assert(shq_encode_d69(plain, 3U, out, 4U, &ol) == SHELL_QUOTE_GUARD_D69_ERR_BOUNDS && ol == 0U);
    assert(shell_quote_guard_d69_verify_guard(true) == SHELL_QUOTE_GUARD_D69_OK);
    return 0;
}
