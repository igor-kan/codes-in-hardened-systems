#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(simhash_near_dup_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const char* base = "malware dropper loader payload injector beacon shellcode";
    simhash_doc_d63_t ref = simhash_document_d63(base);
    simhash_doc_d63_t reordered = simhash_document_d63("shellcode beacon injector payload loader dropper malware");
    assert(ref.fingerprint == reordered.fingerprint);
    simhash_doc_d63_t prefix = simhash_document_d63("malware dropper loader payload injector beacon shellcode extra");
    uint32_t prefix_dist = simhash_hamming_d63(ref.fingerprint, prefix.fingerprint);
    assert(prefix_dist <= 20U);
    for (uint32_t t = 0U; t < 20U; ++t) {
        uint64_t fp = (uint64_t)(0x9e3779b97f4a7c15ULL * (t + 1U));
        uint64_t p8[8];
        assert(simhash_band_keys_d63(fp, 8U, 8U, p8, 8U) == 8U);
        uint64_t joined = 0ULL;
        for (uint32_t i = 0U; i < 8U; ++i) joined |= p8[i] << (8U * i);
        assert(joined == fp);
        uint64_t p4[4];
        assert(simhash_band_keys_d63(fp, 4U, 16U, p4, 4U) == 4U);
        uint64_t rebuilt = 0ULL;
        for (uint32_t i = 0U; i < 4U; ++i) rebuilt |= p4[i] << (16U * i);
        assert(rebuilt == fp);
        uint32_t h = simhash_hamming_d63(fp, ref.fingerprint);
        assert(h == simhash_hamming_d63(ref.fingerprint, fp));
        assert(h <= 64U);
        assert(simhash_similar_d63(fp, fp, 0U));
    }
    simhash_doc_d63_t left = simhash_document_d63("alpha beta gamma");
    simhash_doc_d63_t right = simhash_document_d63("alpha beta delta");
    assert(left.tokens == 3U && right.tokens == 3U);
    assert(simhash_hamming_d63(left.fingerprint, right.fingerprint) <= 32U);
    return 0;
}
