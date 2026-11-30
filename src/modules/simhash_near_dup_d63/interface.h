#ifndef SIMHASH_NEAR_DUP_D63_INTERFACE_H
#define SIMHASH_NEAR_DUP_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

simhash_doc_d63_t simhash_document_d63(const char* text);
uint32_t simhash_hamming_d63(uint64_t a, uint64_t b);
bool simhash_similar_d63(uint64_t a, uint64_t b, uint32_t max_distance);
uint32_t simhash_band_keys_d63(uint64_t fingerprint, uint32_t bands, uint32_t band_bits, uint64_t* out, uint32_t cap);

simhash_near_dup_d63_err_t simhash_near_dup_d63_validate_len(size_t n);
uint64_t simhash_near_dup_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t simhash_near_dup_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
simhash_near_dup_d63_err_t simhash_near_dup_d63_verify_guard(bool cond);

#endif /* SIMHASH_NEAR_DUP_D63_INTERFACE_H */
