#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(utf8_scalar_validate_d68_validate_len(1) == UTF8_SCALAR_VALIDATE_D68_OK);
    uint8_t ok1[] = {0x41U, 0xC3U, 0xA9U, 0xE2U, 0x82U, 0xACU, 0xF0U, 0x9FU, 0x98U, 0x80U};
    size_t bad = 0U;
    assert(u8v_scan_d68(ok1, sizeof(ok1), &bad) == UTF8_SCALAR_VALIDATE_D68_OK && bad == 0U);
    uint8_t over1[] = {0xE0U, 0x80U, 0x80U};
    assert(u8v_scan_d68(over1, 3U, &bad) == UTF8_SCALAR_VALIDATE_D68_ERR_INVALID && bad == 0U);
    uint8_t surr[] = {0xEDU, 0xA0U, 0x80U};
    assert(u8v_scan_d68(surr, 3U, &bad) == UTF8_SCALAR_VALIDATE_D68_ERR_INVALID);
    uint8_t trunc[] = {0xE2U, 0x82U};
    assert(u8v_scan_d68(trunc, 2U, &bad) == UTF8_SCALAR_VALIDATE_D68_ERR_INVALID);
    uint8_t contbad[] = {0xC3U, 0x28U};
    assert(u8v_scan_d68(contbad, 2U, &bad) == UTF8_SCALAR_VALIDATE_D68_ERR_INVALID);
    uint8_t lone[] = {0x80U};
    assert(u8v_scan_d68(lone, 1U, &bad) == UTF8_SCALAR_VALIDATE_D68_ERR_INVALID && bad == 0U);
    assert(utf8_scalar_validate_d68_verify_guard(true) == UTF8_SCALAR_VALIDATE_D68_OK);
    return 0;
}
