#include "interface.h"

http_header_guard_d61_err_t http_header_guard_d61_validate_len(size_t n) {
    if (n == 0) {
        return HTTP_HEADER_GUARD_D61_ERR_INVALID;
    }
    return HTTP_HEADER_GUARD_D61_OK;
}
