#include "interface.h"

bounded_ini_kv_d69_err_t bounded_ini_kv_d69_validate_len(size_t n) {
    if (n == 0) {
        return BOUNDED_INI_KV_D69_ERR_INVALID;
    }
    return BOUNDED_INI_KV_D69_OK;
}
