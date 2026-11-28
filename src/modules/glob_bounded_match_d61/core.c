#include "interface.h"
#include <math.h>
#include <string.h>

bool glob_match_d61(const char* pat, size_t pn, const char* str, size_t sn) {
    if (pat == NULL || str == NULL) return false;
    if (pn > (size_t)GLOB_MAX_PATTERN || sn > (size_t)GLOB_MAX_SUBJECT) return false;
    size_t i = 0U, j = 0U;
    size_t star = SIZE_MAX, resume = 0U;
    while (i < sn) {
        if (j < pn && (pat[j] == '?' || pat[j] == str[i])) {
            i += 1U;
            j += 1U;
        } else if (j < pn && pat[j] == '*') {
            star = j;
            resume = i;
            j += 1U;
        } else if (star != SIZE_MAX) {
            j = star + 1U;
            resume += 1U;
            i = resume;
        } else {
            return false;
        }
    }
    while (j < pn && pat[j] == '*') j += 1U;
    return j == pn;
}
