#include "interface.h"

taint_label_bitset_d63_err_t taint_label_bitset_d63_verify_guard(bool cond) {
    if (!cond) {
        return TAINT_LABEL_BITSET_D63_ERR_INVARIANT;
    }
    return TAINT_LABEL_BITSET_D63_OK;
}
