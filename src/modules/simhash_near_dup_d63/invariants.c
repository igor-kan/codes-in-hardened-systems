#include "interface.h"

simhash_near_dup_d63_err_t simhash_near_dup_d63_verify_guard(bool cond) {
    if (!cond) {
        return SIMHASH_NEAR_DUP_D63_ERR_INVARIANT;
    }
    return SIMHASH_NEAR_DUP_D63_OK;
}
