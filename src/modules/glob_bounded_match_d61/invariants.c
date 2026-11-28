#include "interface.h"

glob_bounded_match_d61_err_t glob_bounded_match_d61_verify_guard(bool cond) {
    if (!cond) {
        return GLOB_BOUNDED_MATCH_D61_ERR_INVARIANT;
    }
    return GLOB_BOUNDED_MATCH_D61_OK;
}
