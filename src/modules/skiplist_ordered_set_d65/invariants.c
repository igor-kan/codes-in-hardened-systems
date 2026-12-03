#include "interface.h"

skiplist_ordered_set_d65_err_t skiplist_ordered_set_d65_verify_guard(bool cond) {
    if (!cond) {
        return SKIPLIST_ORDERED_SET_D65_ERR_INVARIANT;
    }
    return SKIPLIST_ORDERED_SET_D65_OK;
}
