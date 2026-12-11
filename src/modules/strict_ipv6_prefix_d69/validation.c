#include "interface.h"

strict_ipv6_prefix_d69_err_t strict_ipv6_prefix_d69_validate_len(size_t n) {
    if (n == 0) {
        return STRICT_IPV6_PREFIX_D69_ERR_INVALID;
    }
    return STRICT_IPV6_PREFIX_D69_OK;
}
