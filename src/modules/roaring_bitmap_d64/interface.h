#ifndef ROARING_BITMAP_D64_INTERFACE_H
#define ROARING_BITMAP_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

void roaring_init_d64(roaring_d64_t* r);
bool roaring_add_d64(roaring_d64_t* r, uint32_t x);
bool roaring_contains_d64(const roaring_d64_t* r, uint32_t x);
bool roaring_remove_d64(roaring_d64_t* r, uint32_t x);
size_t roaring_cardinality_d64(const roaring_d64_t* r);
size_t roaring_union_count_d64(const roaring_d64_t* a, const roaring_d64_t* b);
size_t roaring_intersect_count_d64(const roaring_d64_t* a, const roaring_d64_t* b);

roaring_bitmap_d64_err_t roaring_bitmap_d64_validate_len(size_t n);
uint64_t roaring_bitmap_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t roaring_bitmap_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
roaring_bitmap_d64_err_t roaring_bitmap_d64_verify_guard(bool cond);

#endif /* ROARING_BITMAP_D64_INTERFACE_H */
