#include "interface.h"

ring_overflow_counter_d68_err_t ring_overflow_counter_d68_validate_len(size_t n) {
    if (n == 0) {
        return RING_OVERFLOW_COUNTER_D68_ERR_INVALID;
    }
    return RING_OVERFLOW_COUNTER_D68_OK;
}
