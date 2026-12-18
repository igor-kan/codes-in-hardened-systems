#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(inet_checksum_rfc1071_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (size_t n = 0U; n <= 48U; ++n) {
        uint8_t buf[64];
        for (size_t i = 0U; i < n; ++i) buf[i] = (uint8_t)(n * 31U + i * 17U + 5U);
        inet_checksum_rfc1071_d71_result_t a;
        inet_checksum_rfc1071_d71_result_t b;
        assert(inet_checksum_rfc1071_d71_compute(buf, n, &a) == INET_CHECKSUM_RFC1071_D71_OK);
        assert(inet_checksum_rfc1071_d71_compute(buf, n, &b) == INET_CHECKSUM_RFC1071_D71_OK);
        assert(a.checksum == b.checksum && a.words == b.words);
        assert(a.words == (uint32_t)((n + 1U) / 2U));
        bool ok = false;
        assert(inet_checksum_rfc1071_d71_verify(buf, n, a.checksum, &ok) == INET_CHECKSUM_RFC1071_D71_OK && ok);
        ok = true;
        assert(inet_checksum_rfc1071_d71_verify(buf, n, (uint16_t)(a.checksum ^ 1U), &ok) == INET_CHECKSUM_RFC1071_D71_OK && !ok);
    }
    return 0;
}
