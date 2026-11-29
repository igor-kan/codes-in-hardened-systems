#include "interface.h"

edf_deadline_admit_d62_err_t edf_deadline_admit_d62_validate_len(size_t n) {
    if (n == 0) {
        return EDF_DEADLINE_ADMIT_D62_ERR_INVALID;
    }
    return EDF_DEADLINE_ADMIT_D62_OK;
}
