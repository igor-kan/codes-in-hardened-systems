#include "interface.h"

count_sketch_d65_err_t count_sketch_d65_verify_guard(bool cond) {
    if (!cond) {
        return COUNT_SKETCH_D65_ERR_INVARIANT;
    }
    return COUNT_SKETCH_D65_OK;
}
