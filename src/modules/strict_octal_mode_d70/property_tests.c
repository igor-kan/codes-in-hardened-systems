#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(strict_octal_mode_d70_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint32_t v = 0U; v <= 07777U; v += 137U) {
        char buf[8];
        size_t n = 0U;
        uint32_t x = v;
        if (x == 0U) {
            buf[n++] = '0';
        } else {
            char tmp[8];
            size_t t = 0U;
            while (x > 0U) {
                tmp[t++] = (char)('0' + (int)(x % 8U));
                x /= 8U;
            }
            while (t > 0U) buf[n++] = tmp[--t];
        }
        octal_mode_d70_t m;
        assert(strict_octal_mode_d70_parse(buf, n, &m) == STRICT_OCTAL_MODE_D70_OK);
        assert(m.mode == v && m.digits == n);
    }
    return 0;
}
