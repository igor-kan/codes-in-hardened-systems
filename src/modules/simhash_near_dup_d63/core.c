#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <math.h>
#include <string.h>

static bool sh_alnum_d63(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}

static char sh_lower_d63(char c) {
    if (c >= 'A' && c <= 'Z') return (char)(c - 'A' + 'a');
    return c;
}

static uint64_t sh_mix_d63(uint64_t x) {
    x ^= x >> 33;
    x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33;
    x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33;
    return x;
}

static uint64_t sh_token_hash_d63(const char* text, size_t len) {
    uint64_t h = 1469598103934665603ULL;
    for (size_t i = 0U; i < len; ++i) {
        h ^= (uint64_t)(uint8_t)sh_lower_d63(text[i]);
        h *= 1099511628211ULL;
    }
    return sh_mix_d63(h);
}

static uint32_t sh_popcount_d63(uint64_t x) {
    uint32_t ones = 0U;
    while (x != 0ULL) {
        x &= x - 1ULL;
        ones += 1U;
    }
    return ones;
}

simhash_doc_d63_t simhash_document_d63(const char* text) {
    simhash_doc_d63_t doc;
    doc.fingerprint = 0ULL;
    doc.tokens = 0U;
    if (text == NULL) return doc;
    int64_t acc[SIMHASH_BITS_D63];
    for (uint32_t b = 0U; b < SIMHASH_BITS_D63; ++b) acc[b] = 0;
    size_t i = 0U;
    while (text[i] != '\0') {
        while (text[i] != '\0' && !sh_alnum_d63(text[i])) i += 1U;
        size_t start = i;
        while (text[i] != '\0' && sh_alnum_d63(text[i])) i += 1U;
        size_t len = i - start;
        if (len == 0U) continue;
        uint64_t h = sh_token_hash_d63(text + start, len);
        for (uint32_t b = 0U; b < SIMHASH_BITS_D63; ++b) {
            acc[b] += (((h >> b) & 1ULL) != 0ULL) ? 1 : -1;
        }
        doc.tokens += 1U;
    }
    for (uint32_t b = 0U; b < SIMHASH_BITS_D63; ++b) {
        if (acc[b] > 0) doc.fingerprint |= 1ULL << b;
    }
    return doc;
}

uint32_t simhash_hamming_d63(uint64_t a, uint64_t b) {
    return sh_popcount_d63(a ^ b);
}

bool simhash_similar_d63(uint64_t a, uint64_t b, uint32_t max_distance) {
    if (max_distance > SIMHASH_BITS_D63) return false;
    return simhash_hamming_d63(a, b) <= max_distance;
}

uint32_t simhash_band_keys_d63(uint64_t fingerprint, uint32_t bands, uint32_t band_bits, uint64_t* out, uint32_t cap) {
    if (out == NULL) return 0U;
    if (bands == 0U || bands > SIMHASH_MAX_BANDS_D63) return 0U;
    if (band_bits == 0U || band_bits >= SIMHASH_BITS_D63) return 0U;
    if ((uint64_t)bands * (uint64_t)band_bits > SIMHASH_BITS_D63) return 0U;
    if (cap < bands) return 0U;
    uint64_t mask = (1ULL << band_bits) - 1ULL;
    for (uint32_t b = 0U; b < bands; ++b) {
        out[b] = (fingerprint >> (b * band_bits)) & mask;
    }
    return bands;
}
