#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(strict_u64_parse_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 6U; ++t) {
        uint64_t v = (uint64_t)t * 987654321012345ULL + 7ULL;
        char buf[32];
        size_t bn = 0U;
        uint64_t tmp = v;
        char rev[32];
        size_t rn = 0U;
        if (tmp == 0ULL) { buf[bn] = '0'; bn += 1U; }
        else {
            while (tmp > 0ULL) { rev[rn] = (char)('0' + (int)(tmp % 10ULL)); rn += 1U; tmp /= 10ULL; }
            for (size_t k = 0U; k < rn; ++k) buf[bn + k] = rev[rn - 1U - k];
            bn += rn;
        }
        uint64_t parsed = 0ULL;
        assert(u64p_parse_d68(buf, bn, &parsed) == STRICT_U64_PARSE_D68_OK);
        assert(parsed == v);
        char hexbuf[24];
        size_t hn = 0U;
        hexbuf[hn] = '0'; hn += 1U;
        hexbuf[hn] = 'x'; hn += 1U;
        char hrev[16];
        size_t hr = 0U;
        uint64_t tv = v;
        const char* hd = "0123456789abcdef";
        if (tv == 0ULL) { hrev[hr] = '0'; hr += 1U; }
        while (tv > 0ULL) { hrev[hr] = hd[tv & 0xFULL]; hr += 1U; tv >>= 4; }
        for (size_t k = 0U; k < hr; ++k) hexbuf[hn + k] = hrev[hr - 1U - k];
        hn += hr;
        uint64_t hp = 0ULL;
        assert(u64p_parse_d68(hexbuf, hn, &hp) == STRICT_U64_PARSE_D68_OK);
        assert(hp == v);
    }
    return 0;
}
