#include "interface.h"
#include <math.h>
#include <string.h>

static bool http_is_tchar(uint8_t c) {
    if ((c >= (uint8_t)'0' && c <= (uint8_t)'9')
        || (c >= (uint8_t)'a' && c <= (uint8_t)'z')
        || (c >= (uint8_t)'A' && c <= (uint8_t)'Z')) {
        return true;
    }
    return c == (uint8_t)'!' || c == (uint8_t)'#' || c == (uint8_t)'$'
        || c == (uint8_t)'%' || c == (uint8_t)'&' || c == 0x27U
        || c == (uint8_t)'*' || c == (uint8_t)'+' || c == (uint8_t)'-'
        || c == (uint8_t)'.' || c == (uint8_t)'^' || c == (uint8_t)'_'
        || c == (uint8_t)'`' || c == (uint8_t)'|' || c == (uint8_t)'~';
}
static bool http_is_ows(char c) {
    return c == ' ' || c == (char)0x09;
}
bool http_name_token_valid_d61(const char* s, size_t n) {
    if (s == NULL || n == 0U || n > (size_t)HTTP_NAME_MAX) return false;
    for (size_t i = 0; i < n; ++i) {
        if (!http_is_tchar((uint8_t)s[i])) return false;
    }
    return true;
}
bool http_value_safe_d61(const char* s, size_t n) {
    if (s == NULL || n > (size_t)HTTP_VALUE_MAX) return false;
    for (size_t i = 0; i < n; ++i) {
        uint8_t c = (uint8_t)s[i];
        if (c == 0x09U) continue;
        if (c >= 0x20U && c != 0x7fU) continue;
        return false;
    }
    return true;
}
bool http_value_trim_d61(const char* s, size_t n, char* out, size_t cap, size_t* out_len) {
    if (s == NULL || out == NULL || out_len == NULL) return false;
    if (n > (size_t)HTTP_VALUE_MAX) return false;
    size_t lo = 0U;
    size_t hi = n;
    while (lo < hi && http_is_ows(s[lo])) lo += 1U;
    while (hi > lo && http_is_ows(s[hi - 1U])) hi -= 1U;
    size_t len = hi - lo;
    if (len > cap) return false;
    if (!http_value_safe_d61(s + lo, len)) return false;
    memcpy(out, s + lo, len);
    *out_len = len;
    return true;
}
