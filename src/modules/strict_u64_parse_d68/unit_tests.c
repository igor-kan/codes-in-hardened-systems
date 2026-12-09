#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(strict_u64_parse_d68_validate_len(1) == STRICT_U64_PARSE_D68_OK);
    uint64_t v = 123ULL;
    assert(u64p_parse_d68("0", 1U, &v) == STRICT_U64_PARSE_D68_OK && v == 0ULL);
    assert(u64p_parse_d68("18446744073709551615", 20U, &v) == STRICT_U64_PARSE_D68_OK && v == UINT64_MAX);
    assert(u64p_parse_d68("0x10", 4U, &v) == STRICT_U64_PARSE_D68_OK && v == 16ULL);
    assert(u64p_parse_d68("0XFF", 4U, &v) == STRICT_U64_PARSE_D68_OK && v == 255ULL);
    assert(u64p_parse_d68("18446744073709551616", 20U, &v) == STRICT_U64_PARSE_D68_ERR_OVERFLOW);
    assert(u64p_parse_d68("", 0U, &v) == STRICT_U64_PARSE_D68_ERR_INVALID);
    assert(u64p_parse_d68("12a", 3U, &v) == STRICT_U64_PARSE_D68_ERR_INVALID);
    assert(u64p_parse_d68("-1", 2U, &v) == STRICT_U64_PARSE_D68_ERR_INVALID);
    assert(u64p_parse_d68("0x", 2U, &v) == STRICT_U64_PARSE_D68_ERR_INVALID);
    assert(u64p_parse_d68(" 1", 2U, &v) == STRICT_U64_PARSE_D68_ERR_INVALID);
    assert(strict_u64_parse_d68_verify_guard(true) == STRICT_U64_PARSE_D68_OK);
    return 0;
}
