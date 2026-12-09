#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(cidr_prefix_guard_d68_validate_len(1) == CIDR_PREFIX_GUARD_D68_OK);
    cidr_d68_t c;
    assert(cidr_parse_d68("192.168.1.0/24", sizeof("192.168.1.0/24") - 1U, &c) == CIDR_PREFIX_GUARD_D68_OK);
    assert(c.prefix == 24U && c.network == 0xC0A80100U);
    assert(cidr_match_d68(&c, 0xC0A8014DU));
    assert(!cidr_match_d68(&c, 0xC0A80201U));
    assert(cidr_parse_d68("10.0.0.0/8", sizeof("10.0.0.0/8") - 1U, &c) == CIDR_PREFIX_GUARD_D68_OK && c.prefix == 8U);
    assert(cidr_parse_d68("0.0.0.0/0", sizeof("0.0.0.0/0") - 1U, &c) == CIDR_PREFIX_GUARD_D68_OK);
    assert(cidr_match_d68(&c, 0xDEADBEEFU));
    assert(cidr_parse_d68("1.2.3.4/33", sizeof("1.2.3.4/33") - 1U, &c) == CIDR_PREFIX_GUARD_D68_ERR_INVALID);
    assert(cidr_parse_d68("256.1.1.1/8", sizeof("256.1.1.1/8") - 1U, &c) == CIDR_PREFIX_GUARD_D68_ERR_INVALID);
    assert(cidr_parse_d68("1.2.3/8", sizeof("1.2.3/8") - 1U, &c) == CIDR_PREFIX_GUARD_D68_ERR_INVALID);
    assert(cidr_parse_d68("1.2.3.4", sizeof("1.2.3.4") - 1U, &c) == CIDR_PREFIX_GUARD_D68_ERR_INVALID);
    assert(cidr_parse_d68("1.2.3.4/8x", sizeof("1.2.3.4/8x") - 1U, &c) == CIDR_PREFIX_GUARD_D68_ERR_INVALID);
    assert(cidr_parse_d68("1.2.3.4/", sizeof("1.2.3.4/") - 1U, &c) == CIDR_PREFIX_GUARD_D68_ERR_INVALID);
    assert(cidr_prefix_guard_d68_verify_guard(true) == CIDR_PREFIX_GUARD_D68_OK);
    return 0;
}
