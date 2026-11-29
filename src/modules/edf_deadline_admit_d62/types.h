#ifndef EDF_DEADLINE_ADMIT_D62_TYPES_H
#define EDF_DEADLINE_ADMIT_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define EDF_MAX_TASKS 16U
#define EDF_HYPER_LIMIT 1000000ULL
typedef struct {
    uint64_t period;
    uint64_t wcet;
    uint64_t deadline;
} edf_task_d62_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} edf_deadline_admit_d62_meta_t;

#endif /* EDF_DEADLINE_ADMIT_D62_TYPES_H */
