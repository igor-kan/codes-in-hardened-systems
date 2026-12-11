#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(netstring_frame_d69_validate_len(1) == NETSTRING_FRAME_D69_OK);
    netstring_d69_t ns;
    assert(netstring_parse_d69("5:hello,", sizeof("5:hello,") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_OK);
    assert(ns.data_off == 2U && ns.data_len == 5U && ns.next_off == 8U);
    assert(netstring_parse_d69("0:,", sizeof("0:,") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_OK);
    assert(ns.data_off == 2U && ns.data_len == 0U && ns.next_off == 3U);
    assert(netstring_parse_d69("05:abcde,", sizeof("05:abcde,") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_ERR_INVALID);
    assert(netstring_parse_d69("5:hell", sizeof("5:hell") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_ERR_BOUNDS);
    assert(netstring_parse_d69("5:hello", sizeof("5:hello") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_ERR_BOUNDS);
    assert(netstring_parse_d69("5:helloX", sizeof("5:helloX") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_ERR_INVALID);
    assert(netstring_parse_d69("abc", sizeof("abc") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_ERR_INVALID);
    assert(netstring_parse_d69(":x", sizeof(":x") - 1U, 0U, &ns) == NETSTRING_FRAME_D69_ERR_INVALID);
    const char two[] = "1:a,2:bc,";
    assert(netstring_parse_d69(two, sizeof(two) - 1U, 0U, &ns) == NETSTRING_FRAME_D69_OK && ns.next_off == 4U);
    assert(netstring_parse_d69(two, sizeof(two) - 1U, ns.next_off, &ns) == NETSTRING_FRAME_D69_OK);
    assert(ns.data_len == 2U && ns.next_off == 9U);
    assert(netstring_frame_d69_verify_guard(true) == NETSTRING_FRAME_D69_OK);
    return 0;
}
