#include "interface.h"

netstring_frame_d69_err_t netstring_frame_d69_verify_guard(bool cond) {
    if (!cond) {
        return NETSTRING_FRAME_D69_ERR_INVARIANT;
    }
    return NETSTRING_FRAME_D69_OK;
}
