#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bounded_ini_kv_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const char* keys[4] = {"alpha", "beta", "gamma", "d"};
    const char* vals[4] = {"1", "two", "three", ""};
    for (unsigned t = 0U; t < 4U; ++t) {
        size_t kl = 0U;
        size_t vl = 0U;
        while (keys[t][kl] != (char)0) kl += 1U;
        while (vals[t][vl] != (char)0) vl += 1U;
        char buf[32];
        size_t p = 0U;
        for (size_t i = 0U; i < kl; ++i) buf[p++] = keys[t][i];
        buf[p++] = '=';
        for (size_t i = 0U; i < vl; ++i) buf[p++] = vals[t][i];
        ini_kv_d69_t kv;
        assert(ini_parse_line_d69(buf, p, &kv) == BOUNDED_INI_KV_D69_OK);
        assert(kv.key_len == kl && kv.val_len == vl);
        assert(memcmp(buf + kv.key_off, keys[t], kl) == 0);
        assert(memcmp(buf + kv.val_off, vals[t], vl) == 0);
    }
    return 0;
}
