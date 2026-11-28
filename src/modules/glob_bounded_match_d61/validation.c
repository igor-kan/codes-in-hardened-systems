#include "interface.h"

glob_bounded_match_d61_err_t glob_bounded_match_d61_validate_len(size_t n) {
    if (n == 0) {
        return GLOB_BOUNDED_MATCH_D61_ERR_INVALID;
    }
    return GLOB_BOUNDED_MATCH_D61_OK;
}
