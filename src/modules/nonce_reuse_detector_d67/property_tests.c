#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(nonce_reuse_detector_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (unsigned t = 0U; t < 5U; ++t) {
        nonce_table_d67_t tb;
        nrd_init_d67(&tb);
        uint32_t n = 8U + t * 4U;
        bool fresh = false;
        for (uint32_t i = 0U; i < n; ++i) {
            uint64_t nonce = 5000ULL + (uint64_t)t * 1000ULL + i;
            assert(nrd_offer_d67(&tb, nonce, &fresh) == NONCE_REUSE_DETECTOR_D67_OK && fresh);
        }
        assert(nrd_count_d67(&tb) == n);
        for (uint32_t i = 0U; i < n; ++i) {
            uint64_t nonce = 5000ULL + (uint64_t)t * 1000ULL + i;
            assert(nrd_offer_d67(&tb, nonce, &fresh) == NONCE_REUSE_DETECTOR_D67_OK);
            assert(!fresh);
        }
        assert(nrd_reuses_d67(&tb) == n);
        assert(nrd_count_d67(&tb) == n);
    }
    return 0;
}
