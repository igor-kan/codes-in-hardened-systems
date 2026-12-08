#include "interface.h"

hex_escape_unescape_d67_err_t hex_escape_unescape_d67_validate_len(size_t n) {
    if (n == 0) {
        return HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID;
    }
    return HEX_ESCAPE_UNESCAPE_D67_OK;
}
