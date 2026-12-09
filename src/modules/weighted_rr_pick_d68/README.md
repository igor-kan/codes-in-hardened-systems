# Smooth Weighted Round-Robin Picker (`weighted_rr_pick_d68`)

> Category: **Load Balancing** | Language: **C11**

## Overview

Implements smooth weighted round-robin selection so that over one full cycle each entry is chosen exactly as many times as its integer weight, interleaving heavy and light entries instead of clustering the heavy entry, while rejecting empty, negative-weight, or zero-total configurations at initialization.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) pick across N weighted entries` |
| **Space Complexity** | `O(N) current-weight state array` |

## Mathematical & Safety Invariants

- Over exactly the sum-of-weights picks each entry is selected its integer weight number of times.
- Every pick returns a configured identifier and only configured identifiers are ever returned.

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
