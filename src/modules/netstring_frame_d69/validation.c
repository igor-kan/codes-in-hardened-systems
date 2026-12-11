#include "interface.h"

netstring_frame_d69_err_t netstring_frame_d69_validate_len(size_t n) {
    if (n == 0) {
        return NETSTRING_FRAME_D69_ERR_INVALID;
    }
    return NETSTRING_FRAME_D69_OK;
}
