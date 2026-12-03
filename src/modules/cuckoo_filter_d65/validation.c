#include "interface.h"

cuckoo_filter_d65_err_t cuckoo_filter_d65_validate_len(size_t n) {
    if (n == 0) {
        return CUCKOO_FILTER_D65_ERR_INVALID;
    }
    return CUCKOO_FILTER_D65_OK;
}
