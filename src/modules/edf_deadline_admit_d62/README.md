# Earliest-Deadline-First Admission Simulator (`edf_deadline_admit_d62`)

> Category: **Scheduling Hardening** | Language: **C11**

## Overview

Simulates unit-time preemptive earliest-deadline-first execution across the task hyperperiod and rejects any task set that would miss a constrained deadline.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(hyperperiod * tasks) discrete EDF feasibility scan` |
| **Space Complexity** | `O(tasks) release and remaining-work arrays` |

## Mathematical & Safety Invariants

- A feasible verdict means every released job completes at or before its absolute deadline.
- Any set whose demand over the hyperperiod exceeds the hyperperiod is rejected.

## Module Architecture

| File | Lifecycle Role |
| :--- | :--- |
| `types.h` | Stage 01 |
| `errors.h` | Stage 02 |
| `interface.h` | Stage 03 |
| `core.c` | Stage 04 |
| `validation.c` | Stage 05 |
| `fast_path.c` | Stage 06 |
| `concurrent.c` | Stage 07 |
| `invariants.c` | Stage 08 |
| `unit_tests.c` | Stage 09 |
| `property_tests.c` | Stage 10 |
| `benchmark.c` | Stage 11 |
| `README.md` | Stage 12 |

## Verification & Execution Example

```text
gcc -std=c11 -O2 -Wall -Wextra -Werror -pthread core.c validation.c fast_path.c concurrent.c invariants.c unit_tests.c -lm -o test_bin && ./test_bin
```

---
© 2026 Igor Kan
