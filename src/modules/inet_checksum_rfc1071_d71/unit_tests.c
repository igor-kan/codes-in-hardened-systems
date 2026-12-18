#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(inet_checksum_rfc1071_d71_validate_len(1) == INET_CHECKSUM_RFC1071_D71_OK);
    inet_checksum_rfc1071_d71_result_t res;
    const uint8_t rfc[8] = {0x00U, 0x01U, 0xF2U, 0x03U, 0xF4U, 0xF5U, 0xF6U, 0xF7U};
    assert(inet_checksum_rfc1071_d71_compute(rfc, 8U, &res) == INET_CHECKSUM_RFC1071_D71_OK);
    assert(res.checksum == 0x220DU && res.words == 4U);
    const uint8_t abc[3] = {'A', 'B', 'C'};
    assert(inet_checksum_rfc1071_d71_compute(abc, 3U, &res) == INET_CHECKSUM_RFC1071_D71_OK);
    assert(res.checksum == 0x7BBDU && res.words == 2U);
    bool ok = false;
    assert(inet_checksum_rfc1071_d71_verify(abc, 3U, 0x7BBDU, &ok) == INET_CHECKSUM_RFC1071_D71_OK && ok);
    ok = true;
    assert(inet_checksum_rfc1071_d71_verify(abc, 3U, 0x7BBCU, &ok) == INET_CHECKSUM_RFC1071_D71_OK && !ok);
    assert(inet_checksum_rfc1071_d71_compute(NULL, 0U, &res) == INET_CHECKSUM_RFC1071_D71_OK);
    assert(res.checksum == 0xFFFFU && res.words == 0U);
    uint8_t dummy = 0U;
    assert(inet_checksum_rfc1071_d71_compute(&dummy, 513U, &res) == INET_CHECKSUM_RFC1071_D71_ERR_BOUNDS && res.checksum == 0U);
    assert(inet_checksum_rfc1071_d71_compute(NULL, 1U, &res) == INET_CHECKSUM_RFC1071_D71_ERR_NULL);
    assert(inet_checksum_rfc1071_d71_verify_guard(true) == INET_CHECKSUM_RFC1071_D71_OK);
    return 0;
}
