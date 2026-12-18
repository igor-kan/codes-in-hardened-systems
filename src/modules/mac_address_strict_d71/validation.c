#include "interface.h"

mac_address_strict_d71_err_t mac_address_strict_d71_validate_len(size_t n) {
    if (n == 0) {
        return MAC_ADDRESS_STRICT_D71_ERR_INVALID;
    }
    return MAC_ADDRESS_STRICT_D71_OK;
}
