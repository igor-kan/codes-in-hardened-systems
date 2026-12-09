#include "interface.h"

ring_overflow_counter_d68_err_t ring_overflow_counter_d68_verify_guard(bool cond) {
    if (!cond) {
        return RING_OVERFLOW_COUNTER_D68_ERR_INVARIANT;
    }
    return RING_OVERFLOW_COUNTER_D68_OK;
}
