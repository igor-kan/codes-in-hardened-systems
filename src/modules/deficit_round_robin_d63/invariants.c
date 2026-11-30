#include "interface.h"

deficit_round_robin_d63_err_t deficit_round_robin_d63_verify_guard(bool cond) {
    if (!cond) {
        return DEFICIT_ROUND_ROBIN_D63_ERR_INVARIANT;
    }
    return DEFICIT_ROUND_ROBIN_D63_OK;
}
