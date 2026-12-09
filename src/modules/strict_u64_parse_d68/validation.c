#include "interface.h"

strict_u64_parse_d68_err_t strict_u64_parse_d68_validate_len(size_t n) {
    if (n == 0) {
        return STRICT_U64_PARSE_D68_ERR_INVALID;
    }
    return STRICT_U64_PARSE_D68_OK;
}
