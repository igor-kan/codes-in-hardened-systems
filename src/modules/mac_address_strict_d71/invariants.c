#include "interface.h"

mac_address_strict_d71_err_t mac_address_strict_d71_verify_guard(bool cond) {
    if (!cond) {
        return MAC_ADDRESS_STRICT_D71_ERR_INVARIANT;
    }
    return MAC_ADDRESS_STRICT_D71_OK;
}
