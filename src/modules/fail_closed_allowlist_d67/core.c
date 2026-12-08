#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static uint32_t fca_lower_bound_d67(const allowlist_d67_t* a, uint32_t id) {
    uint32_t lo = 0U;
    uint32_t hi = a->count;
    while (lo < hi) {
        uint32_t mid = lo + (hi - lo) / 2U;
        if (a->ids[mid] < id) {
            lo = mid + 1U;
        } else {
            hi = mid;
        }
    }
    return lo;
}

void fca_init_d67(allowlist_d67_t* a) {
    if (a == NULL) return;
    memset(a->ids, 0, sizeof(a->ids));
    a->count = 0U;
    a->denials = 0ULL;
}

bool fca_add_d67(allowlist_d67_t* a, uint32_t id) {
    if (a == NULL) return false;
    uint32_t pos = fca_lower_bound_d67(a, id);
    if (pos < a->count && a->ids[pos] == id) return true;
    if (a->count >= FCA_CAP_D67) return false;
    for (uint32_t i = a->count; i > pos; --i) {
        a->ids[i] = a->ids[i - 1U];
    }
    a->ids[pos] = id;
    a->count += 1U;
    return true;
}

bool fca_allowed_d67(const allowlist_d67_t* a, uint32_t id) {
    if (a == NULL) return false;
    uint32_t pos = fca_lower_bound_d67(a, id);
    return pos < a->count && a->ids[pos] == id;
}

bool fca_decide_d67(allowlist_d67_t* a, uint32_t id) {
    if (fca_allowed_d67(a, id)) return true;
    if (a != NULL) a->denials += 1ULL;
    return false;
}

uint32_t fca_count_d67(const allowlist_d67_t* a) {
    return (a == NULL) ? 0U : a->count;
}

uint64_t fca_denials_d67(const allowlist_d67_t* a) {
    return (a == NULL) ? 0ULL : a->denials;
}
