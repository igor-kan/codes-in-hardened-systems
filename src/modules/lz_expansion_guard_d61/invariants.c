#include "interface.h"

lz_expansion_guard_d61_err_t lz_expansion_guard_d61_verify_guard(bool cond) {
    if (!cond) {
        return LZ_EXPANSION_GUARD_D61_ERR_INVARIANT;
    }
    return LZ_EXPANSION_GUARD_D61_OK;
}
