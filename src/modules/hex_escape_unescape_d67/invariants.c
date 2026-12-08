#include "interface.h"

hex_escape_unescape_d67_err_t hex_escape_unescape_d67_verify_guard(bool cond) {
    if (!cond) {
        return HEX_ESCAPE_UNESCAPE_D67_ERR_INVARIANT;
    }
    return HEX_ESCAPE_UNESCAPE_D67_OK;
}
