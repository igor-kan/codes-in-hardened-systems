#include "interface.h"

cuckoo_filter_d65_err_t cuckoo_filter_d65_verify_guard(bool cond) {
    if (!cond) {
        return CUCKOO_FILTER_D65_ERR_INVARIANT;
    }
    return CUCKOO_FILTER_D65_OK;
}
