#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(strict_ipv6_prefix_d69_validate_len(1) == STRICT_IPV6_PREFIX_D69_OK);
    ipv6_prefix_d69_t p;
    assert(ipv6_parse_d69("2001:db8::1/32", sizeof("2001:db8::1/32") - 1U, &p) == STRICT_IPV6_PREFIX_D69_OK);
    assert(p.prefix == 32U && p.words[0] == 0x20010DB8U);
    assert(ipv6_match_d69(&p, p.words));
    uint32_t same[4] = {0x20010DB8U, 0xDEADBEEFU, 0U, 1U};
    assert(ipv6_match_d69(&p, same));
    uint32_t diff[4] = {0x20010DB9U, 0U, 0U, 0U};
    assert(!ipv6_match_d69(&p, diff));
    assert(ipv6_parse_d69("::1", sizeof("::1") - 1U, &p) == STRICT_IPV6_PREFIX_D69_OK);
    assert(p.words[3] == 1U && p.prefix == 128U);
    assert(ipv6_parse_d69("::/0", sizeof("::/0") - 1U, &p) == STRICT_IPV6_PREFIX_D69_OK);
    assert(p.prefix == 0U);
    uint32_t any[4] = {0xFFFFFFFFU, 0xFFFFFFFFU, 0U, 7U};
    assert(ipv6_match_d69(&p, any));
    assert(ipv6_parse_d69("1:2:3:4:5:6:7:8:9/64", sizeof("1:2:3:4:5:6:7:8:9/64") - 1U, &p) == STRICT_IPV6_PREFIX_D69_ERR_INVALID);
    assert(ipv6_parse_d69("12345::/1", sizeof("12345::/1") - 1U, &p) == STRICT_IPV6_PREFIX_D69_ERR_INVALID);
    assert(ipv6_parse_d69(":::", sizeof(":::") - 1U, &p) == STRICT_IPV6_PREFIX_D69_ERR_INVALID);
    assert(ipv6_parse_d69("::1/129", sizeof("::1/129") - 1U, &p) == STRICT_IPV6_PREFIX_D69_ERR_INVALID);
    assert(ipv6_parse_d69("2001:db8::1/32x", sizeof("2001:db8::1/32x") - 1U, &p) == STRICT_IPV6_PREFIX_D69_ERR_INVALID);
    assert(strict_ipv6_prefix_d69_verify_guard(true) == STRICT_IPV6_PREFIX_D69_OK);
    return 0;
}
