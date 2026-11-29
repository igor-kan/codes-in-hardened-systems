#include "interface.h"

edf_deadline_admit_d62_err_t edf_deadline_admit_d62_verify_guard(bool cond) {
    if (!cond) {
        return EDF_DEADLINE_ADMIT_D62_ERR_INVARIANT;
    }
    return EDF_DEADLINE_ADMIT_D62_OK;
}
