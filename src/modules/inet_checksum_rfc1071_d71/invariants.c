#include "interface.h"

inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_verify_guard(bool cond) {
    if (!cond) {
        return INET_CHECKSUM_RFC1071_D71_ERR_INVARIANT;
    }
    return INET_CHECKSUM_RFC1071_D71_OK;
}
