#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(http_header_guard_d61_validate_len(1) == HTTP_HEADER_GUARD_D61_OK);
    assert(http_name_token_valid_d61("Content-Type", strlen("Content-Type")));
    assert(http_name_token_valid_d61("X-Trace_Id", strlen("X-Trace_Id")));
    assert(!http_name_token_valid_d61("Bad Header", strlen("Bad Header")));
    const char crlf_name[5] = {'X', 13, 10, 'Y', 0};
    assert(!http_name_token_valid_d61(crlf_name, 4U));
    assert(!http_name_token_valid_d61("", 0U));
    assert(http_value_safe_d61("text/html; charset=utf-8", strlen("text/html; charset=utf-8")));
    const char crlf_val[4] = {'a', 13, 10, 'b'};
    assert(!http_value_safe_d61(crlf_val, 4U));
    const char lf_val[3] = {'a', 10, 'b'};
    assert(!http_value_safe_d61(lf_val, 3U));
    const char nul_val[8] = {'n', 'u', 'l', 0, 'b', 'y', 't', 'e'};
    assert(!http_value_safe_d61(nul_val, 8U));
    const char padded[6] = {' ', ' ', 'h', 'i', ' ', 9};
    char out[32];
    size_t on = 0U;
    assert(http_value_trim_d61(padded, 6U, out, sizeof(out), &on));
    assert(on == 2U && memcmp(out, "hi", 2U) == 0);
    const char bad_trim[5] = {'x', 13, 10, 'y', 'z'};
    assert(!http_value_trim_d61(bad_trim, 5U, out, sizeof(out), &on));
    assert(http_header_guard_d61_verify_guard(true) == HTTP_HEADER_GUARD_D61_OK);
    return 0;
}
