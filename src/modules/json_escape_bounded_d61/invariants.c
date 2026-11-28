#include "interface.h"

json_escape_bounded_d61_err_t json_escape_bounded_d61_verify_guard(bool cond) {
    if (!cond) {
        return JSON_ESCAPE_BOUNDED_D61_ERR_INVARIANT;
    }
    return JSON_ESCAPE_BOUNDED_D61_OK;
}
