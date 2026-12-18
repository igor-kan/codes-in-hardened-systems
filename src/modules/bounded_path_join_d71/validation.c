#include "interface.h"

bounded_path_join_d71_err_t bounded_path_join_d71_validate_len(size_t n) {
    if (n == 0) {
        return BOUNDED_PATH_JOIN_D71_ERR_INVALID;
    }
    return BOUNDED_PATH_JOIN_D71_OK;
}
