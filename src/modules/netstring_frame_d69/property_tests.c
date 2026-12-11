#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(netstring_frame_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 4U; ++t) {
        char buf[16];
        size_t p = 0U;
        size_t len = (size_t)t;
        buf[p++] = (char)('0' + (int)len);
        buf[p++] = ':';
        for (size_t i = 0U; i < len; ++i) buf[p++] = (char)('a' + (int)((t + i) % 26U));
        buf[p++] = ',';
        netstring_d69_t ns;
        assert(netstring_parse_d69(buf, p, 0U, &ns) == NETSTRING_FRAME_D69_OK);
        assert(ns.data_len == len && ns.next_off == p && ns.data_off == 2U);
        assert(memcmp(buf + ns.data_off, buf + 2U, len) == 0);
    }
    return 0;
}
