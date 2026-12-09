#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(base58_decode_d68_validate_len(1) == BASE58_DECODE_D68_OK);
    uint8_t o[8];
    size_t ol = 0U;
    assert(b58_decode_d68("2", 1U, o, sizeof(o), &ol) == BASE58_DECODE_D68_OK && ol == 1U && o[0] == 1U);
    assert(b58_decode_d68("z", 1U, o, sizeof(o), &ol) == BASE58_DECODE_D68_OK && ol == 1U && o[0] == 57U);
    assert(b58_decode_d68("21", 2U, o, sizeof(o), &ol) == BASE58_DECODE_D68_OK && ol == 1U && o[0] == 58U);
    assert(b58_decode_d68("11", 2U, o, sizeof(o), &ol) == BASE58_DECODE_D68_OK && ol == 2U && o[0] == 0U && o[1] == 0U);
    assert(b58_decode_d68("0", 1U, o, sizeof(o), &ol) == BASE58_DECODE_D68_ERR_INVALID);
    assert(b58_decode_d68("O", 1U, o, sizeof(o), &ol) == BASE58_DECODE_D68_ERR_INVALID);
    uint8_t tiny[1];
    assert(b58_decode_d68("11", 2U, tiny, sizeof(tiny), &ol) == BASE58_DECODE_D68_ERR_BOUNDS);
    assert(base58_decode_d68_verify_guard(true) == BASE58_DECODE_D68_OK);
    return 0;
}
