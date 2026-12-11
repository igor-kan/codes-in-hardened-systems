#include "interface.h"

bounded_ini_kv_d69_err_t bounded_ini_kv_d69_verify_guard(bool cond) {
    if (!cond) {
        return BOUNDED_INI_KV_D69_ERR_INVARIANT;
    }
    return BOUNDED_INI_KV_D69_OK;
}
