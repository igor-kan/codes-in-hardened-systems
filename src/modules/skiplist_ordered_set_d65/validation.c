#include "interface.h"

skiplist_ordered_set_d65_err_t skiplist_ordered_set_d65_validate_len(size_t n) {
    if (n == 0) {
        return SKIPLIST_ORDERED_SET_D65_ERR_INVALID;
    }
    return SKIPLIST_ORDERED_SET_D65_OK;
}
