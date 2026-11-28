#include "interface.h"

json_escape_bounded_d61_err_t json_escape_bounded_d61_validate_len(size_t n) {
    if (n == 0) {
        return JSON_ESCAPE_BOUNDED_D61_ERR_INVALID;
    }
    return JSON_ESCAPE_BOUNDED_D61_OK;
}
