#include "interface.h"

stable_bloom_blacklist_d63_err_t stable_bloom_blacklist_d63_validate_len(size_t n) {
    if (n == 0) {
        return STABLE_BLOOM_BLACKLIST_D63_ERR_INVALID;
    }
    return STABLE_BLOOM_BLACKLIST_D63_OK;
}
