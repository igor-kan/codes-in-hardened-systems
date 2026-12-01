#ifndef ROARING_BITMAP_D64_TYPES_H
#define ROARING_BITMAP_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define ROAR_CONT_D64 8U
#define ROAR_ARR_D64 8U
#define ROAR_WORDS_D64 1024U
typedef struct {
    uint16_t high;
    bool dense;
    uint8_t count;
    uint16_t arr[ROAR_ARR_D64];
    uint64_t bits[ROAR_WORDS_D64];
    uint32_t card;
} roar_cont_d64_t;
typedef struct {
    roar_cont_d64_t cont[ROAR_CONT_D64];
    uint8_t ncont;
} roaring_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} roaring_bitmap_d64_meta_t;

#endif /* ROARING_BITMAP_D64_TYPES_H */
