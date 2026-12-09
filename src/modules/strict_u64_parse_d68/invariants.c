#include "interface.h"

strict_u64_parse_d68_err_t strict_u64_parse_d68_verify_guard(bool cond) {
    if (!cond) {
        return STRICT_U64_PARSE_D68_ERR_INVARIANT;
    }
    return STRICT_U64_PARSE_D68_OK;
}
