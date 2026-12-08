#include "interface.h"

rfc1982_serial_window_d66_err_t rfc1982_serial_window_d66_validate_len(size_t n) {
    if (n == 0) {
        return RFC1982_SERIAL_WINDOW_D66_ERR_INVALID;
    }
    return RFC1982_SERIAL_WINDOW_D66_OK;
}
