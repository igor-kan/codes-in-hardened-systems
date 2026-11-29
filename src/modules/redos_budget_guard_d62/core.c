#include "interface.h"
#include <math.h>
#include <string.h>

static bool redos_take(redos_budget_d62_t* b) {
    if (b->used >= b->budget) return false;
    b->used += 1ULL;
    return true;
}

static bool redos_here(const char* p, const char* t, redos_budget_d62_t* b) {
    if (!redos_take(b)) return false;
    if (*p == '\0') return *t == '\0';
    if (p[1] == '*') {
        const char* s = t;
        while (*s != '\0' && (*p == '.' || *s == *p)) {
            s += 1;
            if (!redos_take(b)) return false;
        }
        for (;;) {
            if (redos_here(p + 2, s, b)) return true;
            if (s == t) return false;
            s -= 1;
        }
    }
    if (p[1] == '?') {
        if (*t != '\0' && (*p == '.' || *t == *p)) {
            if (redos_here(p + 2, t + 1, b)) return true;
        }
        return redos_here(p + 2, t, b);
    }
    if (*t == '\0') return false;
    if (*p != '.' && *p != *t) return false;
    return redos_here(p + 1, t + 1, b);
}

bool redos_match_d62(const char* pattern, const char* text, uint64_t budget, redos_budget_d62_t* stats) {
    if (pattern == NULL || text == NULL || budget == 0ULL) return false;
    size_t plen = strlen(pattern);
    size_t tlen = strlen(text);
    if (plen > 255U || tlen > 255U) return false;
    redos_budget_d62_t local;
    local.budget = budget;
    local.used = 0ULL;
    bool matched = redos_here(pattern, text, &local);
    if (stats != NULL) *stats = local;
    return matched;
}
