#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bounded_ini_kv_d69_validate_len(1) == BOUNDED_INI_KV_D69_OK);
    ini_kv_d69_t kv;
    const char l1[] = "  name = value  ";
    assert(ini_parse_line_d69(l1, sizeof(l1) - 1U, &kv) == BOUNDED_INI_KV_D69_OK);
    assert(kv.key_len == 4U && memcmp(l1 + kv.key_off, "name", 4U) == 0);
    assert(kv.val_len == 5U && memcmp(l1 + kv.val_off, "value", 5U) == 0);
    const char l2[] = "k: v";
    assert(ini_parse_line_d69(l2, sizeof(l2) - 1U, &kv) == BOUNDED_INI_KV_D69_OK);
    assert(kv.key_len == 1U && kv.val_len == 1U && l2[kv.val_off] == 'v');
    const char l3[] = "empty=";
    assert(ini_parse_line_d69(l3, sizeof(l3) - 1U, &kv) == BOUNDED_INI_KV_D69_OK && kv.val_len == 0U);
    const char l4[] = "  # comment";
    assert(ini_parse_line_d69(l4, sizeof(l4) - 1U, &kv) == BOUNDED_INI_KV_D69_ERR_INVALID && kv.key_len == 0U);
    assert(ini_parse_line_d69("", 0U, &kv) == BOUNDED_INI_KV_D69_ERR_INVALID);
    const char l5[] = "no_sep";
    assert(ini_parse_line_d69(l5, sizeof(l5) - 1U, &kv) == BOUNDED_INI_KV_D69_ERR_INVALID);
    const char l6[] = {'k', (char)1, '=', 'v'};
    assert(ini_parse_line_d69(l6, sizeof(l6), &kv) == BOUNDED_INI_KV_D69_ERR_INVALID);
    const char l7[] = "key value";
    assert(ini_parse_line_d69(l7, sizeof(l7) - 1U, &kv) == BOUNDED_INI_KV_D69_ERR_INVALID);
    assert(bounded_ini_kv_d69_verify_guard(true) == BOUNDED_INI_KV_D69_OK);
    return 0;
}
