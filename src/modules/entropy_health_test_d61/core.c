#include "interface.h"
#include <math.h>
#include <string.h>

static void entropy_count_nibble(entropy_health_d61_t* h, uint32_t nib) {
    h->poker[nib & 0x0fU] += 1ULL;
}
void entropy_health_init_d61(entropy_health_d61_t* h) {
    if (h == NULL) return;
    memset(h, 0, sizeof(*h));
}
void entropy_health_update_d61(entropy_health_d61_t* h, uint8_t bit) {
    if (h == NULL) return;
    uint8_t b = (uint8_t)(bit & 1U);
    if (h->total == 0ULL) {
        h->runs = 1ULL;
    } else if (b != (uint8_t)h->last) {
        h->runs += 1ULL;
    }
    h->last = (uint64_t)b;
    h->ones += (uint64_t)b;
    h->total += 1ULL;
    h->nibble = ((h->nibble << 1) | (uint32_t)b) & 0x0fU;
    h->nibble_count += 1ULL;
    if ((h->nibble_count & 3ULL) == 0ULL) {
        entropy_count_nibble(h, h->nibble);
    }
}
void entropy_health_update_bytes_d61(entropy_health_d61_t* h, const uint8_t* data, size_t n) {
    if (h == NULL || data == NULL) return;
    for (size_t i = 0; i < n; ++i) {
        for (int b = 7; b >= 0; --b) {
            entropy_health_update_d61(h, (uint8_t)((data[i] >> b) & 1U));
        }
    }
}
bool entropy_monobit_ok_d61(const entropy_health_d61_t* h, uint64_t tolerance) {
    if (h == NULL || h->total == 0ULL) return false;
    uint64_t twice = h->ones * 2ULL;
    uint64_t diff = (twice >= h->total) ? (twice - h->total) : (h->total - twice);
    return diff <= tolerance;
}
bool entropy_runs_ok_d61(const entropy_health_d61_t* h, uint64_t min_runs, uint64_t max_runs) {
    if (h == NULL || h->total == 0ULL) return false;
    return h->runs >= min_runs && h->runs <= max_runs;
}
uint32_t entropy_poker_chi_d61(const entropy_health_d61_t* h) {
    if (h == NULL) return 0U;
    uint64_t blocks = h->total / 4ULL;
    if (blocks == 0ULL) return 0U;
    uint64_t sum = 0ULL;
    for (uint32_t i = 0; i < ENTROPY_POKER_BINS; ++i) {
        sum += h->poker[i] * h->poker[i];
    }
    uint64_t scaled = (16ULL * sum) / blocks;
    if (scaled < blocks) return 0U;
    uint64_t chi = scaled - blocks;
    return (chi > (uint64_t)UINT32_MAX) ? UINT32_MAX : (uint32_t)chi;
}
