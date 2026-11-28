#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(dns_label_strict_d61_validate_len(1) == DNS_LABEL_STRICT_D61_OK);
    assert(dns_label_valid_d61("abc", 3U));
    assert(!dns_label_valid_d61("-ab", 3U));
    assert(!dns_label_valid_d61("a_b", 3U));
    assert(dns_name_valid_d61("example.com", 11U));
    assert(!dns_name_valid_d61("a..b", 4U));
    assert(!dns_name_valid_d61("-a.com", 6U));
    assert(dns_name_valid_d61(".", 1U));
    assert(dns_label_strict_d61_verify_guard(true) == DNS_LABEL_STRICT_D61_OK);
    return 0;
}
