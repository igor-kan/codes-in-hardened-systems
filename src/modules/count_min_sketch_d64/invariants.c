#include "interface.h"

count_min_sketch_d64_err_t count_min_sketch_d64_verify_guard(bool cond) {
    if (!cond) {
        return COUNT_MIN_SKETCH_D64_ERR_INVARIANT;
    }
    return COUNT_MIN_SKETCH_D64_OK;
}
