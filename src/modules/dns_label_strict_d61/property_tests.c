#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(dns_label_strict_d61_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    char out[64];
    size_t on = 0U;
    assert(dns_name_normalize_d61("ExAmPle.COM", 11U, out, sizeof(out), &on));
    assert(on == 11U && memcmp(out, "example.com", 11U) == 0);
    assert(dns_name_valid_d61(out, on));
    char longlabel[64];
    for (size_t i = 0; i < 64U; ++i) longlabel[i] = 'a';
    assert(!dns_name_valid_d61(longlabel, 64U));
    char out2[64];
    size_t on2 = 0U;
    assert(dns_name_normalize_d61(out, on, out2, sizeof(out2), &on2));
    assert(on2 == on && memcmp(out, out2, on) == 0);
    return 0;
}
