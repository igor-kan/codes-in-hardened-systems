# Sticky Fault Latch with Idempotent Trip and Reset (`sticky_fault_latch_d67`)

> Category: **Fault Containment** | Language: **C11**

## Overview

Records fault conditions in a 64-bit sticky bitmap so that once a fault code is tripped it remains observable until an explicit operator reset, counting only distinct first-trips and never letting a duplicate trip inflate the trip counter.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) trip, query, count, and reset` |
| **Space Complexity** | `O(1) two-word bitmap state` |

## Mathematical & Safety Invariants

- Once a fault code is tripped and not reset, queries report it set forever.
- Duplicate trips of the same code never increase the trip counter or popcount.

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
