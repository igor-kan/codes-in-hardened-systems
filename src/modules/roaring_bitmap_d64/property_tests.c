#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(roaring_bitmap_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        roaring_d64_t a;
        roaring_d64_t b;
        roaring_init_d64(&a);
        roaring_init_d64(&b);
        size_t ea = 0U;
        size_t eb = 0U;
        for (unsigned i = 0U; i < 40U; ++i) {
            uint32_t va = (t * 97U + i * 37U) % 200000U;
            uint32_t vb = (t * 53U + i * 61U) % 200000U;
            if (roaring_add_d64(&a, va)) ea += 1U;
            if (roaring_add_d64(&b, vb)) eb += 1U;
        }
        assert(roaring_cardinality_d64(&a) == ea);
        assert(roaring_cardinality_d64(&b) == eb);
        size_t inter = roaring_intersect_count_d64(&a, &b);
        assert(inter <= ea && inter <= eb);
        assert(roaring_union_count_d64(&a, &b) == ea + eb - inter);
        for (unsigned i = 0U; i < 40U; ++i) {
            uint32_t va = (t * 97U + i * 37U) % 200000U;
            assert(roaring_contains_d64(&a, va));
        }
    }
    return 0;
}
