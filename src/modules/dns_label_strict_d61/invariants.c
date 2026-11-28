#include "interface.h"

dns_label_strict_d61_err_t dns_label_strict_d61_verify_guard(bool cond) {
    if (!cond) {
        return DNS_LABEL_STRICT_D61_ERR_INVARIANT;
    }
    return DNS_LABEL_STRICT_D61_OK;
}
