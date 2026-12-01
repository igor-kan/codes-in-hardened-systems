#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <math.h>

int32_t jump_hash_d64(uint64_t key, uint32_t buckets) {
    if (buckets == 0U) return -1;
    int64_t b = -1;
    int64_t j = 0;
    while (j < (int64_t)buckets) {
        b = j;
        key = key * 2862933555777941757ULL + 1ULL;
        double denom = (double)((key >> 33) + 1ULL);
        j = (int64_t)((double)(b + 1) * JUMP_HASH_SCALE_D64 / denom);
    }
    return (int32_t)b;
}

uint32_t jump_hash_range_d64(uint64_t key, uint32_t buckets) {
    int32_t h = jump_hash_d64(key, buckets);
    return h < 0 ? 0U : (uint32_t)h;
}
