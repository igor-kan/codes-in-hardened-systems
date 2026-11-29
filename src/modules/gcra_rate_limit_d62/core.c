#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t gcra_sat_add(uint64_t a, uint64_t b) {
    if (a > UINT64_MAX - b) return UINT64_MAX;
    return a + b;
}

bool gcra_init_d62(gcra_d62_t* g, uint64_t emission, uint64_t burst) {
    if (g == NULL || emission == 0ULL) return false;
    g->emission = emission;
    g->burst = burst;
    g->tat = 0ULL;
    return true;
}

bool gcra_allow_d62(gcra_d62_t* g, uint64_t now) {
    if (g == NULL) return false;
    uint64_t earliest = g->tat > g->burst ? g->tat - g->burst : 0ULL;
    if (now < earliest) return false;
    uint64_t base = now > g->tat ? now : g->tat;
    g->tat = gcra_sat_add(base, g->emission);
    return true;
}

uint64_t gcra_tat_d62(const gcra_d62_t* g) {
    return g == NULL ? 0ULL : g->tat;
}
