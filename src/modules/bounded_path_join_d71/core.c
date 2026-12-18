#include "interface.h"
#include <math.h>
#include <string.h>

static int path_join_segment_ok_d71(const char* s, size_t start, size_t len) {
    if (len == 1U && s[start] == '.') return 0;
    if (len == 2U && s[start] == '.' && s[start + 1U] == '.') return 0;
    return 1;
}

static int path_join_parse_base_d71(const char* s, size_t n, size_t* comps, size_t* prefix) {
    if (n == 0U || s[0] != '/') return 0;
    for (size_t i = 0U; i < n; ++i) {
        unsigned char c = (unsigned char)s[i];
        if (c == 0U || c == 92U) return 0;
        if (c == (unsigned char)'/' && i + 1U < n && s[i + 1U] == '/') return 0;
    }
    size_t t = n;
    if (t > 1U && s[t - 1U] == '/') t -= 1U;
    size_t count = 0U;
    size_t i = 0U;
    while (i < t) {
        if (s[i] == '/') {
            i += 1U;
            continue;
        }
        size_t start = i;
        while (i < t && s[i] != '/') i += 1U;
        if (!path_join_segment_ok_d71(s, start, i - start)) return 0;
        count += 1U;
    }
    *comps = count;
    *prefix = (t == 1U && s[0] == '/') ? 0U : t;
    return 1;
}

static int path_join_parse_rel_d71(const char* s, size_t n) {
    if (n == 0U || s[0] == '/') return 0;
    if (s[n - 1U] == '/') return 0;
    for (size_t i = 0U; i < n; ++i) {
        unsigned char c = (unsigned char)s[i];
        if (c == 0U || c == 92U) return 0;
        if (c == (unsigned char)'/' && i + 1U < n && s[i + 1U] == '/') return 0;
    }
    size_t i = 0U;
    while (i < n) {
        size_t start = i;
        while (i < n && s[i] != '/') i += 1U;
        if (!path_join_segment_ok_d71(s, start, i - start)) return 0;
        if (i < n) i += 1U;
    }
    return 1;
}

bounded_path_join_d71_err_t bounded_path_join_d71_join(const char* base, size_t base_len, const char* rel, size_t rel_len, char* out, size_t cap, bounded_path_join_d71_result_t* res) {
    if (res == NULL) return BOUNDED_PATH_JOIN_D71_ERR_NULL;
    res->length = 0U;
    res->components = 0U;
    if (base == NULL || rel == NULL || out == NULL) return BOUNDED_PATH_JOIN_D71_ERR_NULL;
    if (base_len > BOUNDED_PATH_JOIN_D71_MAX_OUT || rel_len > BOUNDED_PATH_JOIN_D71_MAX_OUT) return BOUNDED_PATH_JOIN_D71_ERR_BOUNDS;
    size_t base_comps = 0U;
    size_t prefix = 0U;
    if (!path_join_parse_base_d71(base, base_len, &base_comps, &prefix)) return BOUNDED_PATH_JOIN_D71_ERR_INVALID;
    if (!path_join_parse_rel_d71(rel, rel_len)) return BOUNDED_PATH_JOIN_D71_ERR_INVALID;
    size_t total = prefix + 1U + rel_len;
    if (total > BOUNDED_PATH_JOIN_D71_MAX_OUT || total > cap) return BOUNDED_PATH_JOIN_D71_ERR_BOUNDS;
    size_t o = 0U;
    for (size_t i = 0U; i < prefix; ++i) out[o++] = base[i];
    out[o++] = '/';
    for (size_t i = 0U; i < rel_len; ++i) out[o++] = rel[i];
    res->length = o;
    res->components = base_comps + 1U;
    return BOUNDED_PATH_JOIN_D71_OK;
}
