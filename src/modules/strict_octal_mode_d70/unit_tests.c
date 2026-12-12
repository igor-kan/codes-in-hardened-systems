#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(strict_octal_mode_d70_validate_len(1) == STRICT_OCTAL_MODE_D70_OK);
    octal_mode_d70_t m;
    assert(strict_octal_mode_d70_parse("0755", 4U, &m) == STRICT_OCTAL_MODE_D70_OK);
    assert(m.mode == 493U && m.digits == 4U);
    assert(strict_octal_mode_d70_parse("644", 3U, &m) == STRICT_OCTAL_MODE_D70_OK);
    assert(m.mode == 420U && m.digits == 3U);
    assert(strict_octal_mode_d70_parse("7777", 4U, &m) == STRICT_OCTAL_MODE_D70_OK && m.mode == 4095U);
    assert(strict_octal_mode_d70_parse("", 0U, &m) == STRICT_OCTAL_MODE_D70_ERR_BOUNDS && m.mode == 0U);
    assert(strict_octal_mode_d70_parse("12345", 5U, &m) == STRICT_OCTAL_MODE_D70_ERR_BOUNDS);
    assert(strict_octal_mode_d70_parse("8", 1U, &m) == STRICT_OCTAL_MODE_D70_ERR_INVALID && m.mode == 0U);
    assert(strict_octal_mode_d70_parse("07a", 3U, &m) == STRICT_OCTAL_MODE_D70_ERR_INVALID);
    assert(strict_octal_mode_d70_parse(NULL, 0U, &m) == STRICT_OCTAL_MODE_D70_ERR_BOUNDS);
    assert(strict_octal_mode_d70_verify_guard(true) == STRICT_OCTAL_MODE_D70_OK);
    return 0;
}
