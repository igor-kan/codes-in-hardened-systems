#include "interface.h"

rfc1982_serial_window_d66_err_t rfc1982_serial_window_d66_verify_guard(bool cond) {
    if (!cond) {
        return RFC1982_SERIAL_WINDOW_D66_ERR_INVARIANT;
    }
    return RFC1982_SERIAL_WINDOW_D66_OK;
}
