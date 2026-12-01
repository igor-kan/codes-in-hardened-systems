#include "interface.h"

count_min_sketch_d64_err_t count_min_sketch_d64_validate_len(size_t n) {
    if (n == 0) {
        return COUNT_MIN_SKETCH_D64_ERR_INVALID;
    }
    return COUNT_MIN_SKETCH_D64_OK;
}
