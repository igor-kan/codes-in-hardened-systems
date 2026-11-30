#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(simhash_near_dup_d63_validate_len(1) == SIMHASH_NEAR_DUP_D63_OK);
    simhash_doc_d63_t a = simhash_document_d63("the quick brown fox jumps");
    simhash_doc_d63_t b = simhash_document_d63("jumps fox brown quick the");
    assert(a.tokens == 5U);
    assert(a.fingerprint == b.fingerprint);
    simhash_doc_d63_t c = simhash_document_d63("THE QUICK, BROWN! FOX JUMPS.");
    assert(c.fingerprint == a.fingerprint);
    simhash_doc_d63_t d = simhash_document_d63("alpha beta gamma delta epsilon");
    assert(d.fingerprint != a.fingerprint);
    uint32_t dist = simhash_hamming_d63(a.fingerprint, d.fingerprint);
    assert(dist == simhash_hamming_d63(d.fingerprint, a.fingerprint));
    assert(dist <= 64U);
    assert(simhash_hamming_d63(a.fingerprint, a.fingerprint) == 0U);
    assert(simhash_similar_d63(a.fingerprint, a.fingerprint, 0U));
    assert(!simhash_similar_d63(a.fingerprint, d.fingerprint, 0U));
    assert(!simhash_similar_d63(0ULL, 0ULL, 65U));
    uint64_t parts[8];
    assert(simhash_band_keys_d63(a.fingerprint, 8U, 8U, parts, 8U) == 8U);
    uint64_t joined = 0ULL;
    for (uint32_t i = 0U; i < 8U; ++i) joined |= parts[i] << (8U * i);
    assert(joined == a.fingerprint);
    assert(simhash_band_keys_d63(a.fingerprint, 0U, 8U, parts, 8U) == 0U);
    assert(simhash_band_keys_d63(a.fingerprint, 8U, 0U, parts, 8U) == 0U);
    assert(simhash_band_keys_d63(a.fingerprint, 16U, 8U, parts, 16U) == 0U);
    assert(simhash_band_keys_d63(a.fingerprint, 8U, 8U, parts, 4U) == 0U);
    simhash_doc_d63_t e = simhash_document_d63("");
    assert(e.tokens == 0U && e.fingerprint == 0ULL);
    simhash_doc_d63_t n = simhash_document_d63(NULL);
    assert(n.tokens == 0U);
    assert(simhash_near_dup_d63_verify_guard(true) == SIMHASH_NEAR_DUP_D63_OK);
    return 0;
}
