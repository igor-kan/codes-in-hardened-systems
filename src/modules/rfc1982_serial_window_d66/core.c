#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

int sn_compare_d66(uint32_t a, uint32_t b) {
    uint32_t d = a - b;
    if (d == 0U) return 0;
    return (d < SN_SERIAL_HALF_D66) ? 1 : -1;
}

void sn_init_d66(serial_window_d66_t* w, uint32_t start, uint32_t window) {
    if (w == NULL) return;
    w->last = start;
    w->window = window;
}

bool sn_accept_d66(serial_window_d66_t* w, uint32_t seq) {
    if (w == NULL) return false;
    if (sn_compare_d66(seq, w->last) <= 0) return false;
    w->last = seq;
    return true;
}

bool sn_contains_d66(const serial_window_d66_t* w, uint32_t seq) {
    if (w == NULL) return false;
    if (sn_compare_d66(w->last, seq) < 0) return false;
    uint32_t behind = w->last - seq;
    return behind <= w->window;
}

uint32_t sn_last_d66(const serial_window_d66_t* w) {
    return (w == NULL) ? 0U : w->last;
}
