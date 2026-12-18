#include "interface.h"

bounded_path_join_d71_err_t bounded_path_join_d71_verify_guard(bool cond) {
    if (!cond) {
        return BOUNDED_PATH_JOIN_D71_ERR_INVARIANT;
    }
    return BOUNDED_PATH_JOIN_D71_OK;
}
