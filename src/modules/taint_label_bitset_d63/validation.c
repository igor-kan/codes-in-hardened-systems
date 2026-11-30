#include "interface.h"

taint_label_bitset_d63_err_t taint_label_bitset_d63_validate_len(size_t n) {
    if (n == 0) {
        return TAINT_LABEL_BITSET_D63_ERR_INVALID;
    }
    return TAINT_LABEL_BITSET_D63_OK;
}
