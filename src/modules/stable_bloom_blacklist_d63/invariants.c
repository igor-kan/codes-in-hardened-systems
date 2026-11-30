#include "interface.h"

stable_bloom_blacklist_d63_err_t stable_bloom_blacklist_d63_verify_guard(bool cond) {
    if (!cond) {
        return STABLE_BLOOM_BLACKLIST_D63_ERR_INVARIANT;
    }
    return STABLE_BLOOM_BLACKLIST_D63_OK;
}
