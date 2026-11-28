# NIST SP 800-90B Monobit, Runs, and Poker Health Tests (`entropy_health_test_d61`)

> Category: **Entropy Monitoring** | Language: **C11**

## Overview

Accumulates ones, run transitions, and 4-bit pattern frequencies from a raw bit stream and evaluates monobit, run-length, and poker chi-square health statistics for a noise source.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) per bit update and O(16) poker chi-square evaluation` |
| **Space Complexity** | `O(1) fixed health-test counters` |

## Mathematical & Safety Invariants

- The observed run count never exceeds the number of observed bits.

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
