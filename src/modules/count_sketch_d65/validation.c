#include "interface.h"

count_sketch_d65_err_t count_sketch_d65_validate_len(size_t n) {
    if (n == 0) {
        return COUNT_SKETCH_D65_ERR_INVALID;
    }
    return COUNT_SKETCH_D65_OK;
}
