#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(mac_address_strict_d71_validate_len(1) == MAC_ADDRESS_STRICT_D71_OK);
    mac_address_strict_d71_t mac;
    assert(mac_address_strict_d71_init(&mac) == MAC_ADDRESS_STRICT_D71_OK);
    assert(mac_address_strict_d71_parse(&mac, "AA:BB:CC:DD:EE:FF", 17U) == MAC_ADDRESS_STRICT_D71_OK);
    assert(mac.octets[0] == 0xAAU && mac.octets[5] == 0xFFU && mac.separator == ':');
    char out[24];
    size_t ol = 0U;
    assert(mac_address_strict_d71_format(&mac, out, sizeof(out), &ol) == MAC_ADDRESS_STRICT_D71_OK);
    assert(ol == 17U && memcmp(out, "AA:BB:CC:DD:EE:FF", 17U) == 0);
    assert(mac_address_strict_d71_parse(&mac, "aa-bb-cc-dd-ee-ff", 17U) == MAC_ADDRESS_STRICT_D71_OK);
    assert(mac.separator == '-');
    assert(mac_address_strict_d71_format(&mac, out, sizeof(out), &ol) == MAC_ADDRESS_STRICT_D71_OK);
    assert(ol == 17U && memcmp(out, "AA-BB-CC-DD-EE-FF", 17U) == 0);
    ol = 5U;
    assert(mac_address_strict_d71_format(&mac, out, 16U, &ol) == MAC_ADDRESS_STRICT_D71_ERR_BOUNDS && ol == 0U);
    assert(mac_address_strict_d71_parse(&mac, "AA:BB:CC:DD:EE", 14U) == MAC_ADDRESS_STRICT_D71_ERR_BOUNDS);
    assert(mac_address_strict_d71_parse(&mac, "GG:BB:CC:DD:EE:FF", 17U) == MAC_ADDRESS_STRICT_D71_ERR_INVALID);
    assert(mac_address_strict_d71_parse(&mac, "AA:BB-CC:DD:EE:FF", 17U) == MAC_ADDRESS_STRICT_D71_ERR_INVALID);
    assert(mac_address_strict_d71_parse(&mac, "AA?BB?CC?DD?EE?FF", 17U) == MAC_ADDRESS_STRICT_D71_ERR_INVALID);
    assert(mac_address_strict_d71_verify_guard(true) == MAC_ADDRESS_STRICT_D71_OK);
    return 0;
}
