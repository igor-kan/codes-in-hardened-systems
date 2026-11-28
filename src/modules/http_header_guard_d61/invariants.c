#include "interface.h"

http_header_guard_d61_err_t http_header_guard_d61_verify_guard(bool cond) {
    if (!cond) {
        return HTTP_HEADER_GUARD_D61_ERR_INVARIANT;
    }
    return HTTP_HEADER_GUARD_D61_OK;
}
