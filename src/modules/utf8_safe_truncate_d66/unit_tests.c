#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(utf8_safe_truncate_d66_validate_len(1) == UTF8_SAFE_TRUNCATE_D66_OK);
    uint8_t s[6] = {0x41, 0xE2, 0x82, 0xAC, 0x42, 0x00};
    size_t L = 0U;
    bool comp = false;
    assert(ust_truncate_d66(s, 5U, 5U, &L, &comp) == UTF8_SAFE_TRUNCATE_D66_OK);
    assert(L == 5U && comp);
    assert(ust_truncate_d66(s, 5U, 3U, &L, &comp) == UTF8_SAFE_TRUNCATE_D66_OK);
    assert(L == 1U && !comp);
    assert(ust_truncate_d66(s, 5U, 4U, &L, &comp) == UTF8_SAFE_TRUNCATE_D66_OK);
    assert(L == 4U && !comp);
    uint8_t bad[4] = {0x41, 0xE2, 0x28, 0xA1};
    assert(ust_truncate_d66(bad, 4U, 4U, &L, &comp) == UTF8_SAFE_TRUNCATE_D66_OK);
    assert(L == 1U && !comp);
    assert(utf8_safe_truncate_d66_verify_guard(true) == UTF8_SAFE_TRUNCATE_D66_OK);
    return 0;
}
