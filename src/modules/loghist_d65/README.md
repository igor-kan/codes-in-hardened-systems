# Power-of-Two Log Histogram Quantile Estimator (`loghist_d65`)

> Category: **Latency Telemetry** | Language: **C11**

## Overview

Records nonnegative latency samples into buckets indexed by bit length so each bucket covers a power-of-two interval, then answers quantile queries by scanning cumulative counts and returning the interval upper bound clamped to the observed maximum.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) recording and O(buckets) quantile scan` |
| **Space Complexity** | `O(log range) 64-bit bucket counters` |

## Mathematical & Safety Invariants

- Recorded sample count and maximum match the exact stream totals.
- Returned quantile estimates are never below the true order statistic and never above the maximum.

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
