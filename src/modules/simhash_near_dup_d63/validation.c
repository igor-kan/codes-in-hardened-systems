#include "interface.h"

simhash_near_dup_d63_err_t simhash_near_dup_d63_validate_len(size_t n) {
    if (n == 0) {
        return SIMHASH_NEAR_DUP_D63_ERR_INVALID;
    }
    return SIMHASH_NEAR_DUP_D63_OK;
}
