# Space-Saving Stream-Summary Heavy Hitters (`space_saving_hitters_d63`)

> Category: **Stream Summaries** | Language: **C11**

## Overview

Tracks the heaviest keys of a bounded stream using the Space-Saving algorithm, replacing the minimum monitor with an incremented successor and recording its previous count as the error bound.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(capacity) monitor update with O(capacity) top extraction` |
| **Space Complexity** | `O(capacity) monitors` |

## Mathematical & Safety Invariants

- Every monitored key reports an estimate at least as large as its true frequency.
- The reported estimate minus the recorded error never exceeds the true frequency.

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
