#include "interface.h"

deficit_round_robin_d63_err_t deficit_round_robin_d63_validate_len(size_t n) {
    if (n == 0) {
        return DEFICIT_ROUND_ROBIN_D63_ERR_INVALID;
    }
    return DEFICIT_ROUND_ROBIN_D63_OK;
}
