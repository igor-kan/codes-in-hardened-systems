#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bounded_hex_decode_d70_validate_len(1) == BOUNDED_HEX_DECODE_D70_OK);
    uint8_t buf[16];
    size_t ol = 0U;
    assert(bounded_hex_decode_d70_decode("48656c6c6f", 10U, buf, sizeof(buf), &ol) == BOUNDED_HEX_DECODE_D70_OK);
    assert(ol == 5U && memcmp(buf, "Hello", 5U) == 0);
    assert(bounded_hex_decode_d70_decode("48656C6C6F", 10U, buf, sizeof(buf), &ol) == BOUNDED_HEX_DECODE_D70_OK && ol == 5U);
    ol = 7U;
    assert(bounded_hex_decode_d70_decode("486", 3U, buf, sizeof(buf), &ol) == BOUNDED_HEX_DECODE_D70_ERR_INVALID && ol == 0U);
    ol = 7U;
    assert(bounded_hex_decode_d70_decode("48zz", 4U, buf, sizeof(buf), &ol) == BOUNDED_HEX_DECODE_D70_ERR_INVALID && ol == 0U);
    ol = 7U;
    assert(bounded_hex_decode_d70_decode("48656c", 6U, buf, 2U, &ol) == BOUNDED_HEX_DECODE_D70_ERR_BOUNDS && ol == 0U);
    assert(bounded_hex_decode_d70_decode(NULL, 0U, NULL, 0U, &ol) == BOUNDED_HEX_DECODE_D70_OK && ol == 0U);
    assert(bounded_hex_decode_d70_verify_guard(true) == BOUNDED_HEX_DECODE_D70_OK);
    return 0;
}
