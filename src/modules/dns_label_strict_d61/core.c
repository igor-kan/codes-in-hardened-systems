#include "interface.h"
#include <math.h>
#include <string.h>

static bool dns_is_ldh(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '-';
}
static char dns_lower(char c) {
    if (c >= 'A' && c <= 'Z') return (char)(c - 'A' + 'a');
    return c;
}
bool dns_label_valid_d61(const char* s, size_t n) {
    if (s == NULL || n == 0U || n > (size_t)DNS_MAX_LABEL) return false;
    if (s[0] == '-' || s[n - 1U] == '-') return false;
    for (size_t i = 0; i < n; ++i) {
        if (!dns_is_ldh(s[i])) return false;
    }
    return true;
}
bool dns_name_valid_d61(const char* s, size_t n) {
    if (s == NULL || n == 0U) return false;
    size_t effective = n;
    if (s[n - 1U] == '.') effective = n - 1U;
    if (effective == 0U) return true;
    if (effective > (size_t)DNS_MAX_NAME) return false;
    size_t start = 0U;
    for (size_t i = 0; i <= effective; ++i) {
        if (i == effective || s[i] == '.') {
            if (!dns_label_valid_d61(s + start, i - start)) return false;
            start = i + 1U;
        }
    }
    return true;
}
bool dns_name_normalize_d61(const char* s, size_t n, char* out, size_t cap, size_t* out_len) {
    if (s == NULL || out == NULL || out_len == NULL) return false;
    if (n > cap) return false;
    for (size_t i = 0; i < n; ++i) out[i] = dns_lower(s[i]);
    if (!dns_name_valid_d61(out, n)) return false;
    *out_len = n;
    return true;
}
