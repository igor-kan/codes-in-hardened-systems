#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(rfc1982_serial_window_d66_validate_len(1) == RFC1982_SERIAL_WINDOW_D66_OK);
    serial_window_d66_t w;
    sn_init_d66(&w, 1000U, 16U);
    assert(sn_compare_d66(2000U, 1000U) > 0);
    assert(sn_compare_d66(1000U, 2000U) < 0);
    assert(sn_compare_d66(7U, 7U) == 0);
    assert(sn_accept_d66(&w, 1001U));
    assert(!sn_accept_d66(&w, 1001U));
    assert(sn_last_d66(&w) == 1001U);
    assert(sn_contains_d66(&w, 1001U));
    assert(sn_contains_d66(&w, 990U));
    assert(!sn_contains_d66(&w, 984U));
    assert(!sn_accept_d66(&w, 1000U));
    serial_window_d66_t v;
    sn_init_d66(&v, 0xFFFFFFFEU, 4U);
    assert(sn_accept_d66(&v, 0xFFFFFFFFU));
    assert(sn_accept_d66(&v, 0x00000000U));
    assert(sn_accept_d66(&v, 0x00000001U));
    assert(!sn_accept_d66(&v, 0x00000000U));
    assert(sn_contains_d66(&v, 0xFFFFFFFFU));
    assert(sn_contains_d66(&v, 0x00000001U));
    assert(rfc1982_serial_window_d66_verify_guard(true) == RFC1982_SERIAL_WINDOW_D66_OK);
    return 0;
}
