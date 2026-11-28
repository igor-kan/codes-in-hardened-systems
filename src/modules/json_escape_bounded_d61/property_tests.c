#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(json_escape_bounded_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    char src[6];
    src[0] = 'a'; src[1] = '\n'; src[2] = '\t';
    src[3] = '\\'; src[4] = '\x01'; src[5] = 'b';
    char out[64];
    size_t n = 0U;
    assert(json_escape_bounded_d61(src, 6U, out, 64U, &n));
    assert(n == 14U);
    for (size_t i = 0; i < n; ++i) assert((unsigned char)out[i] >= 0x20U);
    char out2[64];
    size_t n2 = 0U;
    assert(json_escape_bounded_d61(src, 6U, out2, 64U, &n2));
    assert(n2 == n && memcmp(out, out2, n) == 0);
    return 0;
}
