#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(nonce_reuse_detector_d67_validate_len(1) == NONCE_REUSE_DETECTOR_D67_OK);
    nonce_table_d67_t t;
    nrd_init_d67(&t);
    bool fresh = false;
    assert(nrd_offer_d67(&t, 42U, &fresh) == NONCE_REUSE_DETECTOR_D67_OK && fresh);
    assert(nrd_offer_d67(&t, 42U, &fresh) == NONCE_REUSE_DETECTOR_D67_OK && !fresh);
    assert(nrd_reuses_d67(&t) == 1U);
    for (uint32_t i = 0U; i + 1U < NRD_SLOTS_D67; ++i) {
        assert(nrd_offer_d67(&t, 1000U + i, &fresh) == NONCE_REUSE_DETECTOR_D67_OK && fresh);
    }
    assert(nrd_count_d67(&t) == NRD_SLOTS_D67);
    assert(nrd_offer_d67(&t, 99999U, &fresh) == NONCE_REUSE_DETECTOR_D67_ERR_BOUNDS);
    assert(nrd_offer_d67(&t, 42U, &fresh) == NONCE_REUSE_DETECTOR_D67_OK && !fresh);
    assert(nonce_reuse_detector_d67_verify_guard(true) == NONCE_REUSE_DETECTOR_D67_OK);
    return 0;
}
