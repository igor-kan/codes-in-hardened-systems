#ifndef SIMHASH_NEAR_DUP_D63_TYPES_H
#define SIMHASH_NEAR_DUP_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define SIMHASH_BITS_D63 64U
#define SIMHASH_MAX_BANDS_D63 16U
typedef struct {
    uint64_t fingerprint;
    uint32_t tokens;
} simhash_doc_d63_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} simhash_near_dup_d63_meta_t;

#endif /* SIMHASH_NEAR_DUP_D63_TYPES_H */
