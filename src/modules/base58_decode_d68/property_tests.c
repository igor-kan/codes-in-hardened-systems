#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(base58_decode_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const char* ab = "123456789ABCDEFGHJKLMNPQRSTUVWXYZabcdefghijkmnopqrstuvwxyz";
    for (size_t i = 0U; i < 58U; ++i) {
        char c = ab[i];
        uint8_t o[4];
        size_t ol = 0U;
        assert(b58_decode_d68(&c, 1U, o, sizeof(o), &ol) == BASE58_DECODE_D68_OK);
        assert(ol == 1U && o[0] == (uint8_t)i);
    }
    for (unsigned k = 0U; k < 5U; ++k) {
        char buf[8] = {0};
        for (unsigned j = 0U; j < k; ++j) buf[j] = '1';
        uint8_t o[8];
        size_t ol = 0U;
        assert(b58_decode_d68(buf, k, o, sizeof(o), &ol) == BASE58_DECODE_D68_OK);
        assert(ol == (size_t)k);
        for (unsigned j = 0U; j < k; ++j) assert(o[j] == 0U);
    }
    return 0;
}
