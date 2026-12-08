#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

void qtg_init_d67(quorum_d67_t* q, uint32_t threshold) {
    if (q == NULL) return;
    q->mask = 0ULL;
    q->threshold = threshold;
    q->invalid = 0U;
}

bool qtg_vote_d67(quorum_d67_t* q, uint32_t voter) {
    if (q == NULL) return false;
    if (voter >= 64U) {
        q->invalid += 1U;
        return false;
    }
    q->mask |= (1ULL << voter);
    return true;
}

uint32_t qtg_count_d67(const quorum_d67_t* q) {
    if (q == NULL) return 0U;
    return (uint32_t)__builtin_popcountll(q->mask);
}

bool qtg_reached_d67(const quorum_d67_t* q) {
    if (q == NULL) return false;
    return qtg_count_d67(q) >= q->threshold;
}

uint32_t qtg_invalid_d67(const quorum_d67_t* q) {
    return (q == NULL) ? 0U : q->invalid;
}
