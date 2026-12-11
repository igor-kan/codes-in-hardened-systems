#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static bool ini_space_d69(char c) {
    return c == ' ' || c == '\t';
}

static bool ini_ctrl_d69(char c) {
    unsigned char u = (unsigned char)c;
    return (u < 0x20U && u != (unsigned char)'\t') || u == 0x7FU;
}

bounded_ini_kv_d69_err_t ini_parse_line_d69(const char* line, size_t n, ini_kv_d69_t* out) {
    if (out == NULL) return BOUNDED_INI_KV_D69_ERR_NULL;
    out->key_off = 0U; out->key_len = 0U; out->val_off = 0U; out->val_len = 0U;
    if (line == NULL && n > 0U) return BOUNDED_INI_KV_D69_ERR_NULL;
    size_t i = 0U;
    while (i < n && ini_space_d69(line[i])) i += 1U;
    if (i >= n) return BOUNDED_INI_KV_D69_ERR_INVALID;
    if (line[i] == '#' || line[i] == ';') return BOUNDED_INI_KV_D69_ERR_INVALID;
    size_t key_off = i;
    while (i < n && line[i] != '=' && line[i] != ':' && !ini_space_d69(line[i])) {
        if (ini_ctrl_d69(line[i])) return BOUNDED_INI_KV_D69_ERR_INVALID;
        i += 1U;
    }
    size_t key_len = i - key_off;
    if (key_len == 0U) return BOUNDED_INI_KV_D69_ERR_INVALID;
    while (i < n && ini_space_d69(line[i])) i += 1U;
    if (i >= n || (line[i] != '=' && line[i] != ':')) return BOUNDED_INI_KV_D69_ERR_INVALID;
    i += 1U;
    while (i < n && ini_space_d69(line[i])) i += 1U;
    size_t val_off = i;
    size_t val_end = n;
    while (val_end > val_off && ini_space_d69(line[val_end - 1U])) val_end -= 1U;
    for (size_t k = val_off; k < val_end; ++k) {
        if (ini_ctrl_d69(line[k])) return BOUNDED_INI_KV_D69_ERR_INVALID;
    }
    out->key_off = key_off;
    out->key_len = key_len;
    out->val_off = val_off;
    out->val_len = val_end - val_off;
    return BOUNDED_INI_KV_D69_OK;
}
