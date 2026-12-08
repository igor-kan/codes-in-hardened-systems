#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(secret_log_redact_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 4U; ++t) {
        char src[128];
        size_t sn = 0U;
        for (unsigned k = 0U; k < 3U; ++k) {
            src[sn] = 'x';
            sn += 1U;
            for (unsigned h = 0U; h < 12U + (t % 4U); ++h) {
                src[sn] = "0123456789abcdef"[(k + h) % 16U];
                sn += 1U;
            }
            src[sn] = 'y';
            sn += 1U;
        }
        char out1[256];
        char out2[256];
        size_t o1 = 0U;
        uint32_t r1 = 0U;
        assert(slr_redact_d66(src, sn, 8U, out1, sizeof(out1), &o1, &r1) == SECRET_LOG_REDACT_D66_OK);
        assert(r1 == 3U);
        size_t o2 = 0U;
        uint32_t r2 = 0U;
        assert(slr_redact_d66(out1, o1, 8U, out2, sizeof(out2), &o2, &r2) == SECRET_LOG_REDACT_D66_OK);
        assert(r2 == 0U);
        assert(o2 == o1);
        assert(memcmp(out1, out2, o1) == 0);
    }
    return 0;
}
