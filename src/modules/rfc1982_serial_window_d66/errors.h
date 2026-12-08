#ifndef RFC1982_SERIAL_WINDOW_D66_ERRORS_H
#define RFC1982_SERIAL_WINDOW_D66_ERRORS_H

typedef enum rfc1982_serial_window_d66_err {
    RFC1982_SERIAL_WINDOW_D66_OK = 0,
    RFC1982_SERIAL_WINDOW_D66_ERR_NULL = -1,
    RFC1982_SERIAL_WINDOW_D66_ERR_BOUNDS = -2,
    RFC1982_SERIAL_WINDOW_D66_ERR_INVALID = -3,
    RFC1982_SERIAL_WINDOW_D66_ERR_OVERFLOW = -4,
    RFC1982_SERIAL_WINDOW_D66_ERR_INVARIANT = -5
} rfc1982_serial_window_d66_err_t;



static inline const char* rfc1982_serial_window_d66_err_str(rfc1982_serial_window_d66_err_t err) {
    switch (err) {
        case RFC1982_SERIAL_WINDOW_D66_OK: return "ok";
        case RFC1982_SERIAL_WINDOW_D66_ERR_NULL: return "null pointer supplied";
        case RFC1982_SERIAL_WINDOW_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case RFC1982_SERIAL_WINDOW_D66_ERR_INVALID: return "domain precondition violated";
        case RFC1982_SERIAL_WINDOW_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case RFC1982_SERIAL_WINDOW_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* RFC1982_SERIAL_WINDOW_D66_ERRORS_H */
