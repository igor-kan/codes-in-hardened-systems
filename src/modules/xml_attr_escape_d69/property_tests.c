#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(xml_attr_escape_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const char safe[] = "Hello, world 123 _-./";
    size_t sn = sizeof(safe) - 1U;
    char po[64];
    size_t pol = 0U;
    assert(xml_attr_encode_d69(safe, sn, po, sizeof(po), &pol) == XML_ATTR_ESCAPE_D69_OK);
    assert(pol == sn && memcmp(po, safe, sn) == 0);
    const char special[] = {'&', '<', '>', (char)34, (char)39};
    char so[64];
    size_t sol = 0U;
    assert(xml_attr_encode_d69(special, 5U, so, sizeof(so), &sol) == XML_ATTR_ESCAPE_D69_OK);
    assert(sol == 25U);
    for (size_t i = 0U; i < sol; ++i) {
        assert(so[i] != '<' && so[i] != '>' && so[i] != (char)34 && so[i] != (char)39);
    }
    return 0;
}
