#include "interface.h"

lz_expansion_guard_d61_err_t lz_expansion_guard_d61_validate_len(size_t n) {
    if (n == 0) {
        return LZ_EXPANSION_GUARD_D61_ERR_INVALID;
    }
    return LZ_EXPANSION_GUARD_D61_OK;
}
