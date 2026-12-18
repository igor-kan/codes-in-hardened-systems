#include "interface.h"

inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_validate_len(size_t n) {
    if (n == 0) {
        return INET_CHECKSUM_RFC1071_D71_ERR_INVALID;
    }
    return INET_CHECKSUM_RFC1071_D71_OK;
}
