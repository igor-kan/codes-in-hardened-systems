#include "interface.h"

strict_ipv6_prefix_d69_err_t strict_ipv6_prefix_d69_verify_guard(bool cond) {
    if (!cond) {
        return STRICT_IPV6_PREFIX_D69_ERR_INVARIANT;
    }
    return STRICT_IPV6_PREFIX_D69_OK;
}
