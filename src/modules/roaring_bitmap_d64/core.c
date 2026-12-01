#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static int roar_find_cont_d64(const roaring_d64_t* r, uint16_t high) {
    for (unsigned i = 0U; i < r->ncont; ++i) {
        if (r->cont[i].high == high) return (int)i;
    }
    return -1;
}

static int roar_new_cont_d64(roaring_d64_t* r, uint16_t high) {
    if (r->ncont >= ROAR_CONT_D64) return -1;
    int idx = (int)r->ncont;
    r->ncont = (uint8_t)(r->ncont + 1U);
    roar_cont_d64_t* c = &r->cont[idx];
    memset(c, 0, sizeof(*c));
    c->high = high;
    return idx;
}

static unsigned roar_popcount64_d64(uint64_t v) {
    unsigned n = 0U;
    while (v != 0ULL) {
        v &= (v - 1ULL);
        n += 1U;
    }
    return n;
}

static bool roar_bit_get_d64(const roar_cont_d64_t* c, uint16_t low) {
    return (c->bits[low >> 6] & (1ULL << (low & 63U))) != 0ULL;
}

static bool roar_cont_contains_d64(const roar_cont_d64_t* c, uint16_t low) {
    if (c->dense) return roar_bit_get_d64(c, low);
    for (unsigned i = 0U; i < c->count; ++i) {
        if (c->arr[i] == low) return true;
    }
    return false;
}

static bool roar_cont_add_d64(roar_cont_d64_t* c, uint16_t low) {
    if (c->dense) {
        uint64_t m = 1ULL << (low & 63U);
        uint64_t* w = &c->bits[low >> 6];
        if ((*w & m) != 0ULL) return false;
        *w |= m;
        c->card += 1U;
        return true;
    }
    for (unsigned i = 0U; i < c->count; ++i) {
        if (c->arr[i] == low) return false;
    }
    if (c->count < ROAR_ARR_D64) {
        unsigned pos = 0U;
        while (pos < c->count && c->arr[pos] < low) pos += 1U;
        for (unsigned i = (unsigned)c->count; i > pos; --i) c->arr[i] = c->arr[i - 1U];
        c->arr[pos] = low;
        c->count = (uint8_t)(c->count + 1U);
        c->card += 1U;
        return true;
    }
    memset(c->bits, 0, sizeof(c->bits));
    for (unsigned i = 0U; i < c->count; ++i) {
        uint16_t v = c->arr[i];
        c->bits[v >> 6] |= 1ULL << (v & 63U);
    }
    c->dense = true;
    c->bits[low >> 6] |= 1ULL << (low & 63U);
    c->card += 1U;
    return true;
}

static bool roar_cont_remove_d64(roar_cont_d64_t* c, uint16_t low) {
    if (c->dense) {
        uint64_t m = 1ULL << (low & 63U);
        uint64_t* w = &c->bits[low >> 6];
        if ((*w & m) == 0ULL) return false;
        *w &= ~m;
        c->card -= 1U;
        return true;
    }
    for (unsigned i = 0U; i < c->count; ++i) {
        if (c->arr[i] == low) {
            for (unsigned j = i + 1U; j < c->count; ++j) c->arr[j - 1U] = c->arr[j];
            c->count = (uint8_t)(c->count - 1U);
            c->card -= 1U;
            return true;
        }
    }
    return false;
}

static size_t roar_cont_intersect_d64(const roar_cont_d64_t* a, const roar_cont_d64_t* b) {
    if (a == NULL || b == NULL) return 0U;
    size_t n = 0U;
    if (a->dense && b->dense) {
        for (unsigned w = 0U; w < ROAR_WORDS_D64; ++w) {
            n += (size_t)roar_popcount64_d64(a->bits[w] & b->bits[w]);
        }
        return n;
    }
    if (a->dense && !b->dense) {
        for (unsigned i = 0U; i < b->count; ++i) {
            if (roar_bit_get_d64(a, b->arr[i])) n += 1U;
        }
        return n;
    }
    if (!a->dense && b->dense) {
        for (unsigned i = 0U; i < a->count; ++i) {
            if (roar_bit_get_d64(b, a->arr[i])) n += 1U;
        }
        return n;
    }
    unsigned i = 0U;
    unsigned j = 0U;
    while (i < a->count && j < b->count) {
        if (a->arr[i] == b->arr[j]) {
            n += 1U;
            i += 1U;
            j += 1U;
        } else if (a->arr[i] < b->arr[j]) {
            i += 1U;
        } else {
            j += 1U;
        }
    }
    return n;
}

void roaring_init_d64(roaring_d64_t* r) {
    if (r == NULL) return;
    memset(r, 0, sizeof(*r));
    r->ncont = 0U;
}

bool roaring_add_d64(roaring_d64_t* r, uint32_t x) {
    if (r == NULL) return false;
    uint16_t high = (uint16_t)(x >> 16);
    uint16_t low = (uint16_t)(x & 0xffffU);
    int idx = roar_find_cont_d64(r, high);
    if (idx < 0) {
        idx = roar_new_cont_d64(r, high);
        if (idx < 0) return false;
    }
    return roar_cont_add_d64(&r->cont[idx], low);
}

bool roaring_contains_d64(const roaring_d64_t* r, uint32_t x) {
    if (r == NULL) return false;
    uint16_t high = (uint16_t)(x >> 16);
    uint16_t low = (uint16_t)(x & 0xffffU);
    int idx = roar_find_cont_d64(r, high);
    return idx >= 0 && roar_cont_contains_d64(&r->cont[idx], low);
}

bool roaring_remove_d64(roaring_d64_t* r, uint32_t x) {
    if (r == NULL) return false;
    uint16_t high = (uint16_t)(x >> 16);
    uint16_t low = (uint16_t)(x & 0xffffU);
    int idx = roar_find_cont_d64(r, high);
    return idx >= 0 && roar_cont_remove_d64(&r->cont[idx], low);
}

size_t roaring_cardinality_d64(const roaring_d64_t* r) {
    if (r == NULL) return 0U;
    size_t n = 0U;
    for (unsigned i = 0U; i < r->ncont; ++i) n += (size_t)r->cont[i].card;
    return n;
}

size_t roaring_intersect_count_d64(const roaring_d64_t* a, const roaring_d64_t* b) {
    if (a == NULL || b == NULL) return 0U;
    size_t n = 0U;
    for (unsigned i = 0U; i < a->ncont; ++i) {
        int j = roar_find_cont_d64(b, a->cont[i].high);
        if (j >= 0) n += roar_cont_intersect_d64(&a->cont[i], &b->cont[j]);
    }
    return n;
}

size_t roaring_union_count_d64(const roaring_d64_t* a, const roaring_d64_t* b) {
    if (a == NULL || b == NULL) return 0U;
    return roaring_cardinality_d64(a) + roaring_cardinality_d64(b) - roaring_intersect_count_d64(a, b);
}
