#include "interface.h"

dns_label_strict_d61_err_t dns_label_strict_d61_validate_len(size_t n) {
    if (n == 0) {
        return DNS_LABEL_STRICT_D61_ERR_INVALID;
    }
    return DNS_LABEL_STRICT_D61_OK;
}
